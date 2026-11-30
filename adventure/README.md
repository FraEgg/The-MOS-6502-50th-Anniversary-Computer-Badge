# 6502-adventureland-plus

Scott Adams' text adventure **Adventureland** for the
*MOS 6502 – 50th Anniversary Computer Badge* – in English and in German,
as a RAM program and as part of the firmware (monitor command `P`).

👉 Deutsch: siehe unten.

It is a port of [1802 Adventureland+](https://github.com/richard42/1802-adventureland-plus)
by Richard Goedeken (1802 assembly for the Membership Card), which is based on the
C version by Morten Løhre. The game logic follows the 1802 original routine by routine;
tables and texts are converted from the original files.
6502 port and German version: FrankEggen@emden.net.

## Files

| Path | Content |
|:-----|:--------|
| `src/6502-adventureland-plus.s` | the game (65SC02 assembly, ca65) |
| `src/6502-adventureland-plus_de.s` | German variant (includes the same source) |
| `src/advland/data-*.inc` | **generated** tables and texts (`make data`) |
| `src/advland/de/` | German texts, word lists of the German parser, instructions |
| `tools/advland2ca65.py` | converts the 1802 data files to ca65 |
| `tools/advpack.py` | LZ77 packer for the ROM version |
| `rom/advload.asm` | unpacker and monitor command `P` as built into BadgeOS (reference) |
| `include/badge.inc`, `cfg/badge-ram.cfg` | ROM entry points and linker configuration of the badge |
| `1802-adventureland-plus-master/` | the files of the 1802 original that the converter reads, with its LICENSE |

## Build

```
make            # build/6502-adventureland-plus*.bin
```

Needs cc65 (2.19 or newer) and Python 3. The results are identical to the files in
`downloads/adventure/`.

## Run

1. Terminal 9600 8N1, no flow control.
2. Monitor: `0400U`, send the `.bin` file with XMODEM/CRC.
3. Start with `0400G`. Quit with `QUIT` (German: `ENDE`), then `N`.

When it starts, the game asks whether your terminal displays ANSI colours. Answer `N` for a
terminal without ANSI support: the game then sends plain text without any control sequences.

With an adventure ROM (see `downloads/`) simply enter `P` in the monitor.

## Display and LEDs

While the game is running, the badge shows its state:

* **7-segment display:** `t03L125` means 3 treasures stored and lamp oil for 125 turns.
  Shown briefly: `dEAd`, `dArK`, `SAVEd`, at the end `13 donE`
  (German version: `tot`, `dunKEL`, `GESICH`, `13 SIEG`).
* **LEDs:** yellow = lamp is lit, orange = oil is running low (fewer than 25 turns),
  red = danger (dark without light, or just died), green = game saved and no move since,
  blue = inventory full (5 items). The two white LEDs alternate while the game waits for input.
* Your own scrolling text is saved when the game starts and restored when you quit.
  After a reset in the middle of the game, set a new text with the monitor command `S`.

## License

2-clause BSD, see `LICENSE`.
Copyright (C) 1980 by Scott Adams, (C) 1993 by Morten Løhre, (C) 2019 by Richard Goedeken.

---

# Deutsch

Scott Adams' Textadventure **Adventureland** für das
*MOS 6502 – 50th Anniversary Computer Badge* – englisch und deutsch, als RAM-Programm
und als Teil der Firmware (Monitorbefehl `P`).

Es ist eine Portierung von [1802 Adventureland+](https://github.com/richard42/1802-adventureland-plus)
von Richard Goedeken (1802-Assembler für die Membership Card), das auf der C-Fassung von
Morten Løhre beruht. Die Spiellogik folgt Routine für Routine dem 1802-Original; Tabellen
und Texte werden aus den Originaldateien umgesetzt.
6502-Port und deutsche Fassung: FrankEggen@emden.net.

## Bauen

```
make            # build/6502-adventureland-plus*.bin
make data       # src/advland/data-*.inc neu erzeugen (nach Änderungen an den Texten)
```

Benötigt cc65 (ab 2.19) und Python 3. Die Ergebnisse sind identisch mit den Dateien in
`downloads/adventure/`.

## Deutsche Texte ändern

Alle deutschen Texte und die Wortlisten stehen in `src/advland/de/advland_de.asm.in`
(nur ASCII: ae, oe, ue, ss). Nach einer Änderung `make data` und `make` aufrufen.
Der Konverter bricht ab, wenn ein Text fehlt oder ein Wort der Wortliste von einem
früheren, kürzeren Wort verdeckt wird.

## Starten

1. Terminal 9600 8N1, keine Flusssteuerung.
2. Monitor: `0400U`, die `.bin`-Datei per XMODEM/CRC senden.
3. Start mit `0400G`. Ende mit `ENDE` (englisch `QUIT`), danach `N`.

Beim Start fragt das Spiel, ob Dein Terminal ANSI-Farben darstellt. Antworte mit `N`, wenn es das
nicht kann: Das Spiel sendet dann reinen Text ohne Steuersequenzen.

Mit einem Adventure-ROM (siehe `downloads/`) genügt `P` im Monitor.

## Anzeige und LEDs

Während das Spiel läuft, zeigt das Badge den Spielstand:

* **7-Segment-Anzeige:** `t03L125` bedeutet 3 abgelegte Schätze und Lampenöl für 125 Züge.
  Kurz eingeblendet werden `tot`, `dunKEL`, `GESICH` und am Ende `13 SIEG`
  (englische Fassung: `dEAd`, `dArK`, `SAVEd`, `13 donE`).
* **LEDs:** gelb = Lampe brennt, orange = Öl wird knapp (weniger als 25 Züge),
  rot = Gefahr (dunkel ohne Licht oder gerade gestorben), grün = gespeichert und seither kein Zug,
  blau = Inventar voll (5 Gegenstände). Die beiden weißen LEDs wechseln sich ab, solange das Spiel
  auf eine Eingabe wartet.
* Deine eigene Laufschrift wird beim Start gesichert und beim Beenden wiederhergestellt.
  Nach einem Reset mitten im Spiel setzt Du mit dem Monitorbefehl `S` einen neuen Text.

## Lizenz

2-Klausel-BSD, siehe `LICENSE`.
