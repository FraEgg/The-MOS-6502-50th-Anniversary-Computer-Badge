; =====================================================================
;  badge.inc  –  Hardware- und ROM-Definitionen für das
;  "The MOS 6502 – 50th Anniversary Computer Badge" (Frank Eggen, PCB v2.6)
;  basierend auf dem 6502 Badge von Lee Hart / Daryl Rictor / Josh Bensadon
;
;  Quellen: docs/Manual_50th_DE_2.6.pdf, docs/Schematic_v2.6.pdf,
;           docs/badgeos/*.asm (BadgeOS_50th), geprüft gegen BadgeOS_32k_50th.rom
;
;  CPU: Code muss auf JEDER 65C02-Variante laufen (WDC, Rockwell, GTE ...).
;       Nur 65SC02-Befehlssatz: kein WAI/STP/RMB/SMB/BBR/BBS.
; =====================================================================

; ---------------------------------------------------------------------
;  ROM-Version
;  Standard: BadgeOS_50th (BadgeOS_32k_50th.rom). Codegleich mit dem Original-ROM
;  vom 5-27-17 (nur Lauftext und LED-Muster geändert) -> gleiche Adressen.
;  Nur für das Original-ROM vom 2-24-18: -D ROM_2018=1
; ---------------------------------------------------------------------
.ifdef ROM_2018
SERIAL_OUT   = $EAEC
SERIAL_IN    = $EB39
SCAN_IN      = $EB50
; Nicht am ROM geprüft: laut Handbuch-Tabelle liegt hier alles 4 Byte höher
SERIAL_INIT  = $EB30
LED_COL      = $FC3E
FONT_TABLE   = $FC46
LED_DEFTEXT  = $FCA6
LED_INIT     = $FCE6
LED_SCAN     = $FD4F
.else
SERIAL_OUT   = $EAE8      ; A senden; A,X,Y bleiben erhalten
SERIAL_IN    = $EB35      ; wartet auf Byte -> A (N,Z gesetzt); X,Y bleiben
SCAN_IN      = $EB4C      ; C=0: nichts da; C=1: Byte in A. X,Y bleiben
; Weitere Einsprünge/Tabellen im 50th-ROM (aus BadgeOS_32k_50th.rom ermittelt)
SERIAL_INIT  = $EB2C
LED_COL      = $FC3A      ; 8 Byte Kathodenmasken: Ziffer 1..7, dann Einzel-LEDs
FONT_TABLE   = $FC42      ; 96 Byte Segmentmuster für ASCII $20-$7F (Bit7=1)
LED_DEFTEXT  = $FCA2      ; Standard-Lauftext (32 Byte ASCII)
LED_INIT     = $FCE2      ; Puffer ggf. neu laden, Scan/Scroll-Tempo setzen
LED_SCAN     = $FD4B      ; einen Multiplex-Schritt ausführen (A,X,Y bleiben)
MONITOR      = $EC0D      ; Monitor neu starten (setzt den Stack zurück, kein Rücksprung);
                          ;   aus BASIC: SYS 60429. Nur 50th-ROM geprüft, für ROM_2018 nicht definiert.
.endif
; SERIAL_IN und SCAN_IN rufen intern LED_SCAN auf -> Anzeige läuft weiter,
; solange ein Programm in einer Schleife auf Eingabe wartet.

; ---------------------------------------------------------------------
;  Speicher (32K RAM $0000-$7FFF, 32K ROM $8000-$FFFF)
; ---------------------------------------------------------------------
STACK        = $0100      ; $0100-$01FF System-Stack
RXBUF        = $0200      ; $0200-$027F serieller Empfangs-Ringpuffer (128 B)
MONBUF       = $0300      ; $0300-$037F Monitor-Eingabepuffer
BASBUF       = $0390      ; $0390-$03FF EhBASIC-Eingabepuffer
                          ;   (MS-BASIC: $0300-$0347, geteilt mit MONBUF und XMODEM)
USER_RAM     = $0400      ; $0400-$7FFF Nutzer-RAM (auch BASIC-Programmspeicher)
USER_RAM_END = $7FFF

; Freie Zero-Page-Bereiche:
ZP_FREE1     = $14        ; $14-$31
ZP_FREE1_END = $31
ZP_FREE2     = $40        ; $40-$5A
ZP_FREE2_END = $5A
; Belegt (Auszug): $00-$13 BASIC, $32-$3F Monitor, $5B-$DF BASIC,
;   $E1 Serial-Ausgabe (Dout, im Handbuch nicht aufgeführt!),
;   $E2-$E9 LED-Treiber, $EA-$ED Serial-Treiber, $EF-$FF BASIC
;   (MS-BASIC, make BASIC=ms: $00-$12, $5B-$DF und $FF; $13, $E0, $EE-$FE bleiben frei)

; ---------------------------------------------------------------------
;  LED-Treiber-Variablen
; ---------------------------------------------------------------------
LBUFF        = $02A0      ; 32 Byte Segmentmuster der Ziffern (KEIN ASCII,
                          ;   Umrechnung über FONT_TABLE, Bit7 muss 1 sein)
LDBUFF       = $02C0      ; 32 Byte Muster der 7 Einzel-LEDs (Bit7 muss 1 sein)
LPTR         = $E2        ; erstes angezeigtes Byte im Puffer ($00-$1F)
LDIG         = $E3        ; Multiplex-Zähler 0..6 = Ziffer 1..7, 7 = Einzel-LEDs
                          ;   (laut LEDdrive.asm; das Handbuch sagt fälschlich 0)
LSCN         = $E4        ; Scan-Dauer/Helligkeit (Std. $70); $00 = Refresh AUS
LSCL         = $E5        ; Scroll-Tempo (Std. $10); $00 = kein Scrollen
LSCNC        = $E6
LSCLC        = $E7
LEDCHK1      = $E8        ; $A5 + LEDCHK2 $5A => Puffer bei Reset behalten
LEDCHK2      = $E9

; ---------------------------------------------------------------------
;  I/O-Latches U6/U7: JEDER Schreibzugriff auf $8000-$FFFF
;    Datenbyte  D0-D6 = Segmente bzw. Einzel-LEDs (aktiv HIGH)
;               D7    = serielles TX  -> immer 1 lassen (Ruhepegel)
;    Adress-LSB A1-A7 = Ziffer 1..7 von links (aktiv LOW)
;               A0    = Reihe der 7 Einzel-LEDs (aktiv LOW)
;  Der ROM-Treiber nutzt LEDIO = $F000, jede Seite >= $8000 geht.
; ---------------------------------------------------------------------
LATCH        = $F000
DIG_NONE     = $FF        ; alle Kathoden aus
DIG_LEDS     = $FE        ; A0 low -> Einzel-LEDs
DIG1         = $FD        ; ganz links
DIG2         = $FB
DIG3         = $F7
DIG4         = $EF
DIG5         = $DF
DIG6         = $BF
DIG7         = $7F        ; ganz rechts

TX_IDLE      = $80        ; D7=1

; Segment-Bits (Schaltplan v2.6 / font.asm) – NICHT die übliche Reihenfolge!
;   Bit:  7  6 5 4 3 2 1 0
;         TX G F D A B C E      Dezimalpunkt ist nicht angeschlossen
SEG_A        = %00001000
SEG_B        = %00000100
SEG_C        = %00000010
SEG_D        = %00010000
SEG_E        = %00000001
SEG_F        = %00100000
SEG_G        = %01000000

; 7 Einzel-LEDs (bei DIG_LEDS), Reihenfolge von links nach rechts:
LED1_WHITE   = %01000000  ; D6
LED2_RED     = %00100000  ; D5
LED3_ORANGE  = %00010000  ; D4
LED4_YELLOW  = %00001000  ; D3
LED5_GREEN   = %00000100  ; D2
LED6_BLUE    = %00000010  ; D1
LED7_WHITE   = %00000001  ; D0
LED_ALL      = %01111111
