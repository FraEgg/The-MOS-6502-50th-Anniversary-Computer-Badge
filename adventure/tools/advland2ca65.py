#!/usr/bin/env python3
"""advland2ca65.py - Daten des 1802-Adventureland+ nach ca65 umsetzen.

Liest aus 1802-adventureland-plus-master/ (A18-Syntax, unverändert):
  adventureland_data.asm.in   Spieltabellen und Texte
  adventureland.asm.in        nur den Abschnitt "Read-only Data" (Meldungen)
  splashscreen-none.txt       Titelbild + Anleitung (ASCII)
  xlate_ansi.txt              Farb-Platzhalter {bold} ... wie im Original-Build (sed)

Schreibt src/advland/data-ansi.inc (englisch) und data-ansi-de.inc (deutsch); eine Fassung
ohne Farbe gibt es nicht mehr, das Spiel filtert die Steuersequenzen zur Laufzeit. Die deutsche Fassung ersetzt die Texte
durch die gleichnamigen aus src/advland/de/advland_de.asm.in, hängt die Wortlisten des
deutschen Parsers an und nimmt die Anleitung aus src/advland/de/anleitung_de.txt.
Aufruf:  python3 tools/advland2ca65.py      (oder: make advdata)

Unterschiede zum Original (alle hier, nicht in den Quelldateien):
  - DW wird little-endian (.word); der 6502-Code liest die Tabellen entsprechend.
  - "I've stored 00 treasures ... 00." wird in drei abgeschlossene Texte geteilt,
    die Zahlen gibt der 6502-Code direkt aus (kein Patchen im Text).
  - StartingMsg nennt zusätzlich den Port.
  - Titelbild: Zeilenenden einheitlich CR LF.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = os.path.join(ROOT, '1802-adventureland-plus-master')
OUT = os.path.join(ROOT, 'src', 'advland')

ESC = {'r': 13, 'n': 10, 'b': 8, '"': 34, '\\': 92, 't': 9, '0': 0}


def load_xlate(name):
    """sed-Regeln s/alt/neu/g aus xlate_*.txt als Liste (alt, neu)."""
    rules = []
    for line in open(os.path.join(SRC, name), encoding='latin-1'):
        line = line.rstrip('\r\n')
        m = re.match(r'^s/(.*)/(.*)/g$', line)
        if not m:
            continue
        old = m.group(1).replace('\\"', '"')
        new = m.group(2).replace('\\"', '"')
        rules.append((old, new))
    return rules


def xlate(line, rules):
    for old, new in rules:
        line = line.replace(old, new)
    return line


def tokenize(ops, where):
    """Operandenliste -> Liste aus int (Byte) oder str (Symbol)."""
    out = []
    i = 0
    n = len(ops)
    while i < n:
        c = ops[i]
        if c in ' \t,':
            i += 1
        elif c == ';':
            break
        elif c == '"':
            i += 1
            while True:
                if i >= n:
                    sys.exit(f'{where}: Zeichenkette nicht abgeschlossen')
                c = ops[i]
                if c == '"':
                    i += 1
                    break
                if c == '\\':
                    i += 1
                    if ops[i] not in ESC:
                        sys.exit(f'{where}: unbekanntes Escape \\{ops[i]}')
                    out.append(ESC[ops[i]])
                else:
                    if ord(c) > 126:
                        sys.exit(f'{where}: Zeichen außerhalb ASCII')
                    out.append(ord(c))
                i += 1
        else:
            j = i
            while j < n and ops[j] not in ' \t,;':
                j += 1
            tok = ops[i:j]
            i = j
            if tok.startswith('$'):
                out.append(int(tok[1:], 16))
            elif tok.isdigit():
                out.append(int(tok))
            elif re.fullmatch(r'[A-Za-z_][A-Za-z_0-9]*', tok):
                out.append(tok)
            else:
                sys.exit(f'{where}: unbekannter Operand {tok!r}')
    return out


def fmt_bytes(vals):
    """Bytes als .byte-Zeilen; druckbare Folgen als Zeichenkette."""
    lines = []
    items = []
    width = 0
    run = ''

    def flush_run():
        nonlocal run, width
        if run:
            items.append('"' + run + '"')
            width += len(run) + 3
            run = ''

    def flush_line():
        nonlocal items, width
        flush_run()
        if items:
            lines.append('        .byte ' + ','.join(items))
        items = []
        width = 0

    for v in vals:
        if 32 <= v <= 126 and v != 34:
            run += chr(v)
            if len(run) >= 64:
                flush_line()
        else:
            flush_run()
            items.append('$%02X' % v)
            width += 4
        if width + len(run) > 76:
            flush_line()
    flush_line()
    return lines


def convert_lines(lines, rules, fname, overrides=None, repl=None, used=None):
    """A18-Zeilen (Labels, EQU, DB/BYTE/DW, Kommentare) -> ca65-Zeilen.

    repl: Label -> Liste von Ersatzzeilen (deutsche Fassung). Die Ersatzzeilen treten an
    die Stelle der Zeile mit diesem Label und ihrer Fortsetzungszeilen ohne Label.
    used: Menge, in der die ersetzten Labels vermerkt werden.
    """
    out = []
    overrides = overrides or {}
    repl = repl or {}
    work = []                                   # (Herkunft, Zeile)
    skipping = False
    for no, raw in enumerate(lines, 1):
        m = re.match(r'^([A-Za-z_][A-Za-z_0-9]*)\s+(DB|BYTE|DW)\s', raw)
        if m and m.group(1) in repl:
            for k, l in enumerate(repl[m.group(1)], 1):
                work.append((f'deutsch:{m.group(1)}:{k}', l))
            if used is not None:
                used.add(m.group(1))
            skipping = True
            continue
        if skipping and re.match(r'^\s+(DB|BYTE|DW)\s', raw):
            continue                            # Fortsetzungszeile des ersetzten Textes
        skipping = False
        work.append((f'{fname}:{no}', raw))
    for where, raw in work:
        line = xlate(raw.rstrip('\r\n').replace('\t', ' '), rules)
        if not line.strip():
            out.append('')
            continue
        if line.lstrip().startswith(';'):
            out.append(line.strip())
            continue
        m = re.match(r'^([A-Za-z_][A-Za-z_0-9]*)\s+EQU\s+(\S+)', line)
        if m:
            out.append(f'{m.group(1)} = {m.group(2)}')
            continue
        m = re.match(r'^([A-Za-z_][A-Za-z_0-9]*)?\s+(DB|BYTE|DW)\s+(.*)$', line)
        if not m:
            sys.exit(f'{where}: Zeile nicht verstanden: {line!r}')
        label, op, ops = m.group(1), m.group(2), m.group(3)
        vals = tokenize(ops, where)
        if label in overrides:
            vals = overrides[label](vals)
            if vals is None:
                continue
        if label:
            out.append(f'{label}:')
        if op == 'DW':
            if not all(isinstance(v, str) for v in vals):
                sys.exit(f'{where}: DW erwartet Symbole')
            for k in range(0, len(vals), 6):
                out.append('        .word ' + ','.join(vals[k:k + 6]))
        else:
            if not all(isinstance(v, int) and 0 <= v <= 255 for v in vals):
                sys.exit(f'{where}: {op} erwartet Bytes')
            out.extend(fmt_bytes(vals))
    return out


def strip00(extra_zero):
    """Platzhalter "00" am Textanfang entfernen, optional Null anhängen."""
    def f(vals):
        if vals[:2] != [0x30, 0x30]:
            sys.exit('Action3: Platzhalter 00 nicht gefunden')
        return vals[2:] + ([0] if extra_zero else [])
    return f


def starting(vals):
    add = '6502 Port by FrankEggen@emden.net\r\n'
    return vals + [ord(c) for c in add]


# ---- deutsche Fassung ---------------------------------------------------------------
DE_DIR = os.path.join(ROOT, 'src', 'advland', 'de')
WORDLEN = 7                                   # Zeichen je Tabellenwort (Eintrag = 8 Byte)

# Texte im ASCII-Titelbild (gleiche Breite, sonst verschiebt sich das Bild)
SPLASH_DE = [
    ('Wander through our enchanted world of mystical', 'Wandere durch unsere Zauberwelt voller Fabel-'),
    ('animals, magical beings, perils and puzzles to', 'tiere, magischer Wesen, Gefahren und Raetsel,'),
    ('recover the 13 lost treasures.... If you dare!', 'und finde 13 Schaetze....  Wenn du es wagst!'),
    ('Press any key...', 'Taste druecken..'),
]


def load_german():
    """advland_de.asm.in -> (Label -> Zeilen, Wortlisten {VERB, NOUN, SKIP})."""
    path = os.path.join(DE_DIR, 'advland_de.asm.in')
    texts, words = {}, {'VERB': [], 'NOUN': [], 'SKIP': []}
    cur = None
    in_words = False
    for no, raw in enumerate(open(path, encoding='utf-8'), 1):
        where = f'advland_de.asm.in:{no}'
        line = raw.rstrip('\r\n')
        if line.startswith(';;WORDS'):
            in_words = True
            continue
        if not line.strip() or line.lstrip().startswith(';'):
            cur = None
            continue
        try:
            line.encode('ascii')
        except UnicodeEncodeError:
            sys.exit(f'{where}: nur ASCII erlaubt (Umlaute als ae/oe/ue, ss)')
        if in_words:
            f = line.split()
            kind = f[0]
            if kind == 'SKIP':
                num, wl = 1, [w + '=' for w in f[1:]]
            elif kind in ('VERB', 'NOUN') and len(f) >= 3 and f[1].isdigit():
                num, wl = int(f[1]), f[2:]
            else:
                sys.exit(f'{where}: erwartet VERB nr WORT.., NOUN nr WORT.. oder SKIP WORT..')
            if not 1 <= num <= 59:
                sys.exit(f'{where}: Nummer {num} ausserhalb 1..59')
            for w in wl:
                if not re.fullmatch(r'[A-Z]+=?', w) or len(w) > WORDLEN:
                    sys.exit(f'{where}: Wort {w!r} ungueltig (A-Z, hoechstens {WORDLEN} Zeichen mit "=")')
                # ein frueheres, kuerzeres Wort wuerde dieses verdecken
                for w0, n0 in words[kind]:
                    hides = (w == w0) or (not w0.endswith('=') and w.rstrip('=').startswith(w0))
                    if hides and n0 != num:
                        sys.exit(f'{where}: {w} wird vom frueheren Wort {w0} ({kind} {n0}) verdeckt')
                words[kind].append((w, num))
            continue
        m = re.match(r'^([A-Za-z_][A-Za-z_0-9]*)\s+(DB|BYTE)\s', line)
        if m:
            cur = m.group(1)
            if cur in texts:
                sys.exit(f'{where}: Label {cur} doppelt')
            texts[cur] = [line]
        elif cur and re.match(r'^\s+(DB|BYTE)\s', line):
            texts[cur].append(line)
        else:
            sys.exit(f'{where}: Zeile nicht verstanden')
    return texts, words


def word_table(label, entries):
    """Wortliste -> ca65: je Eintrag WORDLEN Zeichen (mit Nullen aufgefuellt) + Nummer; Ende = 0."""
    out = [f'{label}:']
    for w, num in entries:
        pad = ',0' * (WORDLEN - len(w))
        out.append(f'        .byte "{w}"{pad},{num}')
    out.append('        .byte 0')
    return out


def string_labels(lines):
    """Labels aller BYTE-Zeilen (Texte) einer A18-Quelle."""
    return [m.group(1) for l in lines
            for m in [re.match(r'^([A-Za-z_][A-Za-z_0-9]*)\s+BYTE\s', l)] if m]


def main():
    os.makedirs(OUT, exist_ok=True)
    data = open(os.path.join(SRC, 'adventureland_data.asm.in'), encoding='latin-1').readlines()
    game = open(os.path.join(SRC, 'adventureland.asm.in'), encoding='latin-1').readlines()
    a = next(i for i, l in enumerate(game) if l.startswith('ScoreTable'))
    b = next(i for i, l in enumerate(game) if 'INCL' in l and 'adventureland_data' in l)
    msgs = game[a:b]

    splash = open(os.path.join(SRC, 'splashscreen-none.txt'), 'rb').read()
    if splash.count(b'\0') != 1:
        sys.exit('splashscreen-none.txt: genau ein Nullbyte erwartet')

    def crlf(b):
        return b.replace(b'\r\n', b'\n').replace(b'\r', b'\n').replace(b'\n', b'\r\n')
    parts = [crlf(p) for p in splash.split(b'\0')]

    de_texts, de_words = load_german()
    need = [l for l in string_labels(msgs) + string_labels(data)
            if l not in ('ClsMsg', 'NewlineMsg', 'Array_NVS')]
    missing = [l for l in need if l not in de_texts]
    extra = [l for l in de_texts if l not in need]
    if missing or extra:
        sys.exit(f'advland_de.asm.in: fehlende Texte {missing}, unbekannte Labels {extra}')
    de_splash = parts[0]
    for en, de in SPLASH_DE:
        if len(de) > len(en) or de_splash.count(en.encode()) != 1:
            sys.exit(f'Titelbild: Ersatz fuer {en!r} passt nicht')
        de_splash = de_splash.replace(en.encode(), de.ljust(len(en)).encode())
    de_instr = crlf(open(os.path.join(DE_DIR, 'anleitung_de.txt'), 'rb').read()).rstrip()
    try:
        de_instr.decode('ascii')
    except UnicodeDecodeError:
        sys.exit('anleitung_de.txt: nur ASCII erlaubt')

    overrides = {
        'KnightRider': lambda v: None,                  # LED-Lauflicht der 1802-Karte
        'Action3_1Msg': lambda v: v + [0],
        'Action3_2Msg': strip00(True),
        'Action3_3Msg': strip00(False),
    }

    for lang in ('en', 'de'):
        for variant in ('ansi',):
            rules = load_xlate(f'xlate_{variant}.txt')
            name = f'data-{variant}' + ('-de' if lang == 'de' else '')
            repl = de_texts if lang == 'de' else None
            used = set()
            out = [
                f'; {name}.inc - ERZEUGT von tools/advland2ca65.py, nicht von Hand ändern.',
                '; Quelle: 1802-adventureland-plus-master (Scott Adams, Morten Lohre, Richard Goedeken)',
                '; Lizenz siehe 1802-adventureland-plus-master/LICENSE',
            ]
            if lang == 'de':
                out.append('; Deutsche Texte und Wortlisten: src/advland/de/')
            out += ['', '; ---- Meldungen aus adventureland.asm.in ----']
            conv = convert_lines(msgs, rules, 'adventureland.asm.in', overrides, repl, used)
            idx = conv.index('NewlineMsg:')             # Zusatzzeile hinter StartingMsg
            conv[idx:idx] = fmt_bytes(starting([]))
            out += conv
            out += ['', '; ---- Spieldaten aus adventureland_data.asm.in ----']
            out += convert_lines(data, rules, 'adventureland_data.asm.in', None, repl, used)
            if lang == 'de':
                if used != set(de_texts):
                    sys.exit(f'nicht eingesetzte deutsche Texte: {sorted(set(de_texts) - used)}')
                out += ['', '; ---- Wortlisten des deutschen Parsers (Eintrag: 7 Zeichen + Nummer) ----']
                out += word_table('VerbTab', de_words['VERB'])
                out += word_table('NounTab', de_words['NOUN'])
                out += word_table('SkipTab', de_words['SKIP'])
            out += ['', '; ---- Titelbild und Anleitung ----', 'SplashMsg:']
            out += fmt_bytes(list(de_splash if lang == 'de' else parts[0]) + [0])
            out += ['InstructMsg:']
            out += fmt_bytes(list(de_instr if lang == 'de' else parts[1]) + [13, 10, 0])
            path = os.path.join(OUT, f'{name}.inc')
            with open(path, 'w', encoding='utf-8') as f:
                f.write('\n'.join(out) + '\n')
            print(f'{os.path.relpath(path, ROOT)}: {len(out)} Zeilen')


if __name__ == '__main__':
    main()
