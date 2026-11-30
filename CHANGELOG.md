# Changelog

## 2.7 (2026-11-29)

### Hardware – PCB 2.7 (05/2026)
- New: C9, C10, C11 (100 pF) from A7, A3, A0 to ground ("Hiroshi's SEG/LED fix"). They suppress
  interference at the logic ICs and prevent ghosting on SEG3, SEG7 and the LEDs. The capacitors are
  optional – fit them if parts of the segment display glow dimly all the time.
- The board now has four layers. Dimensions are unchanged.
- R5 (charging resistor) is 10 Ω.
- BOM v2.7 lists manufacturer, part number and package for each part, with search links to Mouser and
  DigiKey. U1: W27E257-12 (or any 27C256). The IC sockets for U1 and U2 (turned pins, gold-plated) are
  listed as separate items. LED8 (power) is the same type as LED2 (5 mm).

### Firmware
- `BadgeOS_32k_50th_msbasic.rom`: BadgeOS with Microsoft BASIC V2 (Commodore BASIC V2 level),
  LOAD/SAVE via XMODEM, protection against uploads beyond $7FFF.
- New: eight firmware variants with the text adventure **Adventureland+** in ROM, started with the
  monitor command `P` – with Microsoft BASIC V2 or EhBASIC, in English or German, with ANSI colours
  or without control codes. Build date 2026-11-30, checksums in `downloads/ROM_MD5.txt`.
  These adventure ROMs have been tested in the emulator.
- During the game the badge shows its state: the 7-segment display shows the treasures stored and the
  remaining lamp oil (`t03L125`) and briefly `dEAd`, `dArK`, `SAVEd` or `13 donE`; the LEDs show lamp lit
  (yellow), oil low (orange), danger (red), game saved (green) and inventory full (blue), and the two
  white LEDs alternate while the game waits for input. Your own scrolling text is restored on quitting.
- Adventureland+ is also available as a RAM program (`downloads/adventure/`, load with `0400U`,
  start with `0400G`); the complete source code is in `adventure/`.
- The firmware runs on all PCB versions.

### Firmware update 2026-11-30
- Adventureland+: the 7-segment display and the LEDs no longer flicker while the game waits for input.
  The game now sets a faster multiplex rate for its longer key-wait loop (about 77 instead of 37
  frames per second) and restores the previous setting on exit. All eight adventure ROMs and the four
  RAM programs were rebuilt; the checksums in `downloads/ROM_MD5.txt` are new.

### Firmware update 2026-11-30 (2)
- Adventureland+ now asks at start whether the terminal displays ANSI colours (`Y`/`N`, German
  version `J`/`N`). With `N` the game leaves out all control sequences; the output is then exactly
  that of the former mono variants. The separate mono ROMs and mono RAM programs are therefore gone:
  there are now four adventure ROMs (Microsoft BASIC V2 or EhBASIC, English or German) and two RAM
  programs. File names of the remaining ROMs are unchanged, the checksums in
  `downloads/ROM_MD5.txt` are new. Tested in the emulator.

### Documentation
- README (English/German) and manuals `Manual_50th_EN_2.7.pdf` / `Manual_50th_DE_2.7.pdf` updated.
- BASIC examples converted to decimal numbers for Microsoft BASIC V2; the EhBASIC versions are in
  `basic/ehbasic/`.
- Browser emulator: https://fraegg.github.io/The-MOS-6502-50th-Anniversary-Computer-Badge/emulator/

## 2.6 (2025-12-28)
- Final version 2.6 of PCB, BOM and manuals; firmware `BadgeOS_32k_50th.rom` with EhBASIC.

Earlier versions: see the branches `2.0` and `2.2`.
