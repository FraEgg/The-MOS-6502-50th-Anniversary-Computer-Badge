#!/usr/bin/env python3
"""advpack.py EINGABE AUSGABE - Programm für das ROM packen (LZ77, Byte-orientiert).

Format (wie ein LZ4-Block, mit Endmarke; Entpacker: os/advload.asm):
  Folge von Sequenzen:
    Token      1 Byte: Bits 7-4 = Zahl der Literale, Bits 3-0 = Matchlänge - 4
    [Länge]    falls Literalzahl = 15: Bytes addieren, bis eines < 255 ist
    Literale
    Offset     2 Byte, low/high; 0 = Ende der Daten (dann folgt nichts mehr)
    [Länge]    falls Matchlänge-4 = 15: Bytes addieren, bis eines < 255 ist
  Ein Match kopiert Matchlänge Bytes ab (Schreibposition - Offset), vorwärts,
  Überlappung ist erlaubt.

Die Ausgabe wird sofort wieder entpackt und mit der Eingabe verglichen.
"""
import sys

MINMATCH = 4
MAXCAND = 64          # geprüfte Kandidaten je Position


def find_match(data, pos, table):
    """Längster Match ab pos -> (Länge, Offset) oder (0, 0)."""
    n = len(data)
    if pos + MINMATCH > n:
        return 0, 0
    best_len, best_off = 0, 0
    for cand in reversed(table.get(data[pos:pos + MINMATCH], [])[-MAXCAND:]):
        ln = MINMATCH
        while pos + ln < n and data[cand + ln] == data[pos + ln]:
            ln += 1
        if ln > best_len:
            best_len, best_off = ln, pos - cand
    return best_len, best_off


def put_len(out, v):
    while v >= 255:
        out.append(255)
        v -= 255
    out.append(v)


def pack(data):
    out = bytearray()
    table = {}
    n = len(data)

    def insert(p):
        if p + MINMATCH <= n:
            table.setdefault(data[p:p + MINMATCH], []).append(p)

    pos = 0
    lit_start = 0
    while pos < n:
        ln, off = find_match(data, pos, table)
        if ln >= MINMATCH:
            insert(pos)
            ln2, off2 = find_match(data, pos + 1, table)   # ein Byte später besser?
            if ln2 > ln + 1:
                pos += 1
                continue
            lits = data[lit_start:pos]
            token = (min(len(lits), 15) << 4) | min(ln - MINMATCH, 15)
            out.append(token)
            if len(lits) >= 15:
                put_len(out, len(lits) - 15)
            out += lits
            out += bytes((off & 255, off >> 8))
            if ln - MINMATCH >= 15:
                put_len(out, ln - MINMATCH - 15)
            for p in range(pos + 1, pos + ln):
                insert(p)
            pos += ln
            lit_start = pos
        else:
            insert(pos)
            pos += 1
    lits = data[lit_start:]
    out.append(min(len(lits), 15) << 4)
    if len(lits) >= 15:
        put_len(out, len(lits) - 15)
    out += lits
    out += b'\0\0'                                           # Endmarke
    return bytes(out)


def unpack(packed):
    out = bytearray()
    i = 0

    def get_len(v):
        nonlocal i
        if v == 15:
            while True:
                b = packed[i]
                i += 1
                v += b
                if b != 255:
                    break
        return v

    while True:
        token = packed[i]
        i += 1
        nlit = get_len(token >> 4)
        out += packed[i:i + nlit]
        i += nlit
        off = packed[i] | packed[i + 1] << 8
        i += 2
        if off == 0:
            break
        ln = get_len(token & 15) + MINMATCH
        for _ in range(ln):
            out.append(out[-off])
    if i != len(packed):
        raise ValueError('Daten hinter der Endmarke')
    return bytes(out)


def main():
    if len(sys.argv) != 3:
        sys.exit(__doc__)
    data = open(sys.argv[1], 'rb').read()
    packed = pack(data)
    if unpack(packed) != data:
        sys.exit('advpack: Kontrolle fehlgeschlagen (entpackt != Eingabe)')
    open(sys.argv[2], 'wb').write(packed)
    print(f'{sys.argv[2]}: {len(data)} -> {len(packed)} Byte ({100 * len(packed) // len(data)} %)')


if __name__ == '__main__':
    main()
