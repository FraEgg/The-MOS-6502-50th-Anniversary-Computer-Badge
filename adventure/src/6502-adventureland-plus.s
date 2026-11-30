; 6502-adventureland-plus.s – Scott Adams' "Adventureland" für das
; MOS 6502 50th Anniversary Computer Badge (Terminal 9600 8N1).
;
; Portierung von "1802 Adventureland+" v1.2 (Richard Goedeken, 2019/2020,
; 1802-Assembler für die Membership Card), das auf advland2019 (C) von
; Morten Løhre / Richard Goedeken basiert. Die Spiellogik folgt Routine für
; Routine dem 1802-Original (Namen in Klammern); Tabellen und Texte kommen
; unverändert aus 1802-adventureland-plus-master/ (tools/advland2ca65.py).
; Original: https://github.com/richard42/1802-adventureland-plus
;
;   Copyright (C) 1980 by Scott Adams, All Rights Reserved.
;   Copyright (C) 1993 by Morten Løhre, All Rights Reserved.
;   Copyright (C) 2019 by Richard Goedeken, All Rights Reserved.
;   6502 Port by FrankEggen@emden.net
;   Lizenz (BSD, 2 Klauseln): 1802-adventureland-plus-master/LICENSE
;
; Laden: 0400U (XMODEM-CRC)   Start: 0400G   Ende: QUIT, dann N -> Monitor
; Varianten: 6502-adventureland-plus.bin     englisch
;            6502-adventureland-plus_de.bin  deutsch (ADV_DE)
; Beim Start fragt das Spiel, ob das Terminal ANSI-Farben kann. Bei "Nein" lässt die
; Textausgabe alle Steuersequenzen (ESC [ ... Buchstabe) weg (visible/cout).
; Die deutsche Fassung hat eigene Texte und Wortlisten (src/advland/de/) und einen
; eigenen Wortvergleich in getinput (Wortanfang statt 3 Buchstaben, Füllwörter).
;
; Anzeige am Badge (ROM-Treiber, läuft beim Warten auf Eingaben):
;   7-Segment  "t03L125" = 3 Schätze abgelegt, Lampenöl für 125 Züge;
;              kurz eingeblendet: dEAd, dArK, SAVEd, am Ende "13 donE"
;   LEDs       gelb = Lampe brennt, orange = Öl knapp (< 25), rot = Gefahr (dunkel
;              ohne Licht oder in der Vorhölle), grün = gespeichert und seither kein
;              Zug, blau = Inventar voll, weiß links/rechts im Wechsel = wartet
;   Der alte Lauftext wird beim Start gesichert und bei QUIT wiederhergestellt.
;
; Spielstand (SAVE GAME): 68 Byte ab STATE_LOC am RAM-Ende. Das RAM ist
; batteriegepuffert, der Stand übersteht also das Ausschalten – aber nicht
; ein BASIC-Programm oder einen Upload, der bis dorthin reicht.

        .setcpu "65SC02"           ; gemeinsamer Befehlssatz aller 65C02-Varianten
        .include "badge.inc"

; ---------------------------------------------------------------------
; Tabellen und Texte (erzeugt aus dem 1802-Original). Steht vorn, weil die
; Konstanten (IL, NL ...) darin definiert sind; der Linker legt RODATA hinter CODE.
; ---------------------------------------------------------------------
        .rodata
.ifdef ADV_DE
        .include "advland/data-ansi-de.inc"
ColorMsg: .byte $0D,$0A,"Kann das Terminal ANSI-Farben (J/N)? ",0
.else
        .include "advland/data-ansi.inc"
ColorMsg: .byte $0D,$0A,"ANSI color terminal (Y/N)? ",0
.endif

STATE_LOC  = $7F80              ; gesicherter Spielstand
STATE_SIZE = IL+5               ; IA[], Darkflag, Room, LampOil, StateFlags (2)
CKSEED     = $4B                ; Startwert beider Prüfbytes (wie im Original)
LEDROW     = LDBUFF+7           ; bei LPTR = 0 zeigt der ROM-Treiber dieses Byte auf den LEDs
EV_TICKS   = 6                  ; Dauer eines eingeblendeten Worts in Blinktakten (je ~0,3 s)
BLINKBIT   = $20                ; Bit im Wartezähler (high), das die weißen LEDs umschaltet
; Bildrate der Anzeige: LED_SCAN schaltet nach LSCN Aufrufen zur nächsten Stelle. Die Warteschleife
; des Monitors braucht 29 Takte je Aufruf (LSCN = $70 -> 77 Bilder/s), getkey braucht 58 Takte.
; Mit dem ROM-Wert wären es nur 38 Bilder/s – das flackert sichtbar. 112 * 29 / 58 = 56.
GAME_LSCN  = 56

; ---------------------------------------------------------------------
        .zeropage
sptr:   .res 2                  ; Zeiger für outstr
cptr:   .res 2                  ; Zeiger auf die aktuelle Zeile C[cmd] (16 Byte)
p1:     .res 2                  ; allgemeiner Zeiger (Texte, Wortliste)
avy:    .res 1                  ; Lesezeiger für get_action_variable (Offset in C[cmd])
rand_x: .res 1                  ; Zufallsgenerator; in der Zero Page, weil getkey ihn in der
bl_lo:  .res 1                  ; Warteschleife hochzählt (jeder Takt dort kostet Bildrate)
bl_hi:  .res 1                  ; Wartezähler in getkey (high)

; ---------------------------------------------------------------------
        .bss
savesp: .res 1                  ; Stackpointer beim Start (für Exit)
tps:    .res 80                 ; Eingabezeile (Array_TPS)
state:                          ; --- ab hier STATE_SIZE Byte = Spielstand ---
ia:     .res IL                 ; Ort jedes Gegenstands (Array_IA), $FF = getragen
darkflag: .res 1
room:   .res 1
lampoil: .res 1
flags:  .res 2                  ; state_flags, Bit 0-15 (low, high)
                                ; --- Ende Spielstand ---
nv:     .res 2                  ; Verb- und Nomen-Nummer (Array_NV)
loadflag: .res 1
endflag: .res 1
rand_a: .res 1
rand_b: .res 1
rand_c: .res 1
lastcr: .res 1                  ; letztes Zeichen war CR (LF danach ignorieren)
w1:     .res 1                  ; Offset des 1. Worts in tps
w2:     .res 1                  ; Offset des 2. Worts in tps
gi_i:   .res 1                  ; get_input: Wort 0/1
gi_j:   .res 1                  ;            Tabellenoffset j*4
lk_i:   .res 1                  ; look: Zähler
lk_f:   .res 1                  ;       Überschrift schon gedruckt
lk_x:   .res 1                  ;       Index in Array_RM
tu_dark: .res 1                 ; turn: "i" (es ist dunkel)
tu_found: .res 1                ;       command_found
tu_allow: .res 1                ;       command_allowed
tu_y:   .res 1                  ;       Aktionsspalte 12..15
tu_i:   .res 1                  ;       Zwischenwert
cd_j:   .res 1                  ; carry_drop: Gegenstand
cd_noun: .res 1                 ;             Offset des Nomens in NVS[1]
cd_found: .res 1
cl_ll:  .res 1                  ; check_logics: ll
cl_y:   .res 1                  ;               Spalte
cl_bit: .res 1                  ;               (state_flags >> ll) & 1
m0:     .res 1                  ; Bitmaske low/high
m1:     .res 1
ac_n:   .res 1                  ; action: Zähler
ac_j:   .res 1
ac_len: .res 1                  ; Inventar: Zeilenlänge
ac_ne:  .res 1                  ;           etwas getragen
ac_il:  .res 1                  ;           sichtbare Länge des Gegenstands
mono:   .res 1                  ; Bit 7 = 1: Terminal ohne Farbe, Steuersequenzen weglassen
escf:   .res 1                  ; Bit 7 = 1: Ausgabe steckt mitten in einer Steuersequenz
ck_sum: .res 1                  ; Prüfbytes des Spielstands
ck_xor: .res 1
savedflag: .res 1               ; Spielstand gesichert/geladen und seither kein Zug
ledstat: .res 1                 ; Zustands-LEDs (ohne die beiden weißen)
evcount: .res 1                 ; > 0: eingeblendetes Wort bleibt noch so viele Blinktakte
ds_n:   .res 1                  ; Anzeige: Zwischenwert
sv_lbuff: .res 32               ; gesicherte Anzeige des Nutzers
sv_ldbuff: .res 32
sv_lptr: .res 1
sv_lscl: .res 1
sv_lscn: .res 1
fw_x:   .res 1                  ; findword: Anfang des Eingabeworts (nur deutsche Fassung)

; ---------------------------------------------------------------------
.macro  print   msg
        lda #<(msg)
        ldx #>(msg)
        jsr outstr
.endmacro

        .code
start:  tsx
        stx savesp
        lda #18                 ; Startwerte des Zufallsgenerators wie im Original
        sta rand_x
        lda #166
        sta rand_a
        lda #220
        sta rand_b
        lda #64
        sta rand_c
        stz lastcr
        stz nv
        stz nv+1
        stz savedflag
        jsr gamereset           ; gültiger Zustand für die LEDs schon beim Titelbild
        jsr dispinit
        ldx #wd_title-words
        lda #0
        jsr showword

        stz mono                ; Farbe oder nicht? Die Frage selbst hat keine Steuerzeichen.
        stz escf
        print ColorMsg
        jsr yesno
        bne @color
        dec mono                ; $FF: ab jetzt ohne Steuersequenzen
@color:
        jsr clearscreen         ; Titelbild, Taste, Anleitung (im Original der ROM-Lader)
        print SplashMsg
        jsr getkey
        print InstructMsg
        print StartingMsg       ; (Do_Main)

mainload:
        jsr gamereset
        stz savedflag
        jsr loadgame
        jsr clearscreen
        jsr look
        stz nv
        jsr turn
maininput:
        jsr getinput
        bne maininput           ; Eingabe nicht verstanden -> noch einmal
        stz savedflag           ; ein Zug: der gesicherte Stand ist nicht mehr aktuell
        jsr turn
        lda endflag
        bne exit
        lda loadflag
        bne mainload
        lda ia+9                ; brennende Lampe dabei? Dann Öl verbrauchen
        cmp #$FF
        bne @nolamp
        lda lampoil
        sec
        sbc #1
        sta lampoil
        bcs @notempty
        print LampEmptyMsg
        stz ia+9
        bra @nolamp
@notempty:
        cmp #25
        bcs @nolamp
        print LampLow1Msg
        lda lampoil
        jsr print2
        print LampLow2Msg
@nolamp:
        stz nv                  ; automatische Aktionen (NV[0] = 0)
        jsr turn
        lda endflag
        bne exit
        lda loadflag
        bne mainload
        bra maininput

exit:   jsr dispexit            ; Lauftext des Nutzers zurück
        ldx savesp              ; zurück in den Monitor
        txs
        rts

; ---------------------------------------------------------------------
; Ausgabe
; ---------------------------------------------------------------------
; outstr: nullterminierten Text ab A (low) / X (high) senden. A, X, Y zerstört.
outstr: sta sptr
        stx sptr+1
@loop:  lda (sptr)
        beq @done
        jsr cout
        inc sptr
        bne @loop
        inc sptr+1
        bra @loop
@done:  rts

; cout: Zeichen A senden; ohne Farbe (mono) fallen Steuersequenzen weg. A, X, Y bleiben.
cout:   jsr visible
        bcc cout_r
        jmp SERIAL_OUT
cout_r: rts

; visible: C = 1, wenn das Zeichen A gesendet wird; C = 0, wenn es zu einer Steuersequenz
; gehört, die ohne Farbe entfällt. Alle Sequenzen haben die Form ESC [ Ziffern/; Buchstabe.
; A, X, Y bleiben.
visible:
        bit mono
        bpl @yes                ; mit Farbe geht alles hinaus
        cmp #$1B
        beq @esc
        bit escf
        bpl @yes
        cmp #'['
        beq @no
        cmp #'A'
        bcc @no                 ; Ziffer oder ';'
        stz escf                ; Schlussbuchstabe: Sequenz zu Ende
@no:    clc
        rts
@esc:   sec
        ror escf                ; Bit 7 setzen, A bleibt
        clc
        rts
@yes:   sec
        rts

; itemlen: A = Länge des Gegenstandstexts ab (p1) bis Null oder '/', so wie er
; am Terminal erscheint (ohne Farbe zählen die Steuersequenzen nicht mit). Y zerstört.
itemlen:
        stz ac_il
        ldy #0
@loop:  lda (p1),y
        beq @done
        cmp #'/'
        beq @done
        jsr visible
        bcc @next
        inc ac_il
@next:  iny
        bne @loop
@done:  lda ac_il
        rts

crlf:   lda #$0D
        jsr SERIAL_OUT
        lda #$0A
        jmp SERIAL_OUT

clearscreen:                    ; (ClearScreen)
        print ClsMsg
        rts

; print2: A (0..99) zweistellig ausgeben, führende Null als Leerzeichen (Print2Digit)
print2: ldx #0
@tens:  cmp #10
        bcc @t
        sbc #10
        inx
        bra @tens
@t:     pha
        txa
        beq @sp
        ora #'0'
        bra @o
@sp:    lda #' '
@o:     jsr SERIAL_OUT
        pla
        ora #'0'
        jmp SERIAL_OUT

; outitem: Gegenstandstext ab (p1) bis Null oder '/' ausgeben. Y zerstört.
outitem:
        ldy #0
@loop:  lda (p1),y
        beq @done
        cmp #'/'
        beq @done
        jsr cout
        iny
        bne @loop
@done:  rts

; itemptr: p1 = Table_IAS[A]
itemptr:
        asl a
        tax
        lda Table_IAS,x
        sta p1
        lda Table_IAS+1,x
        sta p1+1
        rts

; ---------------------------------------------------------------------
; Anzeige am Badge über den ROM-Treiber (LBUFF/LDBUFF, LPTR = 0, kein Scrollen)
; ---------------------------------------------------------------------
; dispinit: Anzeige des Nutzers sichern, stehende Anzeige einstellen
dispinit:
        ldx #31
@loop:  lda LBUFF,x
        sta sv_lbuff,x
        lda LDBUFF,x
        sta sv_ldbuff,x
        dex
        bpl @loop
        lda LPTR
        sta sv_lptr
        lda LSCL
        sta sv_lscl
        lda LSCN
        sta sv_lscn
        lda #GAME_LSCN          ; schnellere Schrittfolge, siehe GAME_LSCN
        sta LSCN
        sta LSCNC
        stz LPTR
        stz LSCL                ; 0 = nicht scrollen
        stz LSCLC
        stz evcount
        stz ledstat
        stz bl_lo
        stz bl_hi
        rts

; dispexit: gesicherte Anzeige wiederherstellen
dispexit:
        ldx #31
@loop:  lda sv_lbuff,x
        sta LBUFF,x
        lda sv_ldbuff,x
        sta LDBUFF,x
        dex
        bpl @loop
        lda sv_lptr
        sta LPTR
        lda sv_lscl
        sta LSCL
        sta LSCLC
        lda sv_lscn
        sta LSCN
        sta LSCNC
        rts

; putchar: ASCII-Zeichen A an Stelle Y (0..6) der Anzeige. X, Y bleiben.
; putdigit: Ziffer A (0..9) an Stelle Y.
putdigit:
        ora #'0'
putchar:
        phx
        sec
        sbc #$20
        tax
        lda FONT_TABLE,x        ; Bit 7 ist in der Tabelle gesetzt (TX-Ruhepegel)
        sta LBUFF,y
        plx
        rts

; showword: Wort ab words+X auf die Anzeige (bis Stelle 6), A = Dauer in Blinktakten
; (0 = bleibt, bis refresh die Anzeige neu schreibt). showword_y beginnt an Stelle Y.
showword:
        ldy #0
showword_y:
        sta evcount
@loop:  lda words,x
        jsr putchar
        inx
        iny
        cpy #7
        bcc @loop
        rts

words:
wd_title: .byte "AdVLAnd"
.ifdef ADV_DE
wd_dead:  .byte "  tot  "
wd_dark:  .byte "dunKEL "
wd_saved: .byte "GESICH "       ; gesichert
wd_done:  .byte " SIEG"         ; hinter zwei Ziffern
.else
wd_dead:  .byte " dEAd  "
wd_dark:  .byte " dArK  "
wd_saved: .byte " SAVEd "
wd_done:  .byte " donE"         ; hinter zwei Ziffern
.endif

; dig2: A (0..99) -> A = Zehner, X = Einer
dig2:   ldx #0
@loop:  cmp #10
        bcc @done
        sbc #10
        inx
        bra @loop
@done:  phx
        tax
        pla
        rts

; counttreasures: A = Zahl der Schätze (Text beginnt mit '*') im Raum TR. Zerstört p1, X.
counttreasures:
        stz ac_j
        stz ac_n
@loop:  ldx ac_n
        lda ia,x
        cmp #TR
        bne @next
        txa
        jsr itemptr
        lda (p1)
        cmp #'*'
        bne @next
        inc ac_j
@next:  inc ac_n
        lda ac_n
        cmp #IL
        bcc @loop
        lda ac_j
        rts

; ledout: Zustands-LEDs plus die im Wechsel leuchtenden weißen LEDs ausgeben
ledout: lda bl_hi
        and #BLINKBIT
        beq @left
        lda #LED7_WHITE
        bra @out
@left:  lda #LED1_WHITE
@out:   ora ledstat
        ora #TX_IDLE            ; Bit 7 = 1, sonst Störzeichen auf TX
        sta LEDROW
        rts

; refresh: LEDs aus dem Spielzustand bestimmen; wenn kein Wort eingeblendet ist,
; "tNNLnnn" (Schätze, Lampenöl) anzeigen. p1 bleibt erhalten; A, X, Y zerstört.
refresh:
        lda p1
        pha
        lda p1+1
        pha
        stz ledstat
        ldy #0                  ; Y = 1, wenn die brennende Lampe hier leuchtet
        lda ia+9
        cmp #$FF
        beq @lit
        cmp room
        bne @nolit
@lit:   iny
        lda #LED4_YELLOW
        tsb ledstat
@nolit: lda lampoil             ; Öl knapp (auch leer = $FF)
        cmp #25
        bcc @low
        cmp #$FF
        bne @oilok
@low:   lda #LED3_ORANGE
        tsb ledstat
@oilok: lda room                ; Gefahr: Vorhölle oder dunkel ohne Licht
        cmp #RL-1
        beq @red
        lda darkflag
        beq @nored
        cpy #0
        bne @nored
@red:   lda #LED2_RED
        tsb ledstat
@nored: lda savedflag
        beq @nogreen
        lda #LED5_GREEN
        tsb ledstat
@nogreen:
        jsr countinv
        cmp #MX
        bcc @noblue
        lda #LED6_BLUE
        tsb ledstat
@noblue:
        jsr ledout
        lda evcount
        bne @done
        lda #'t'
        ldy #0
        jsr putchar
        jsr counttreasures
        jsr dig2
        ldy #1
        jsr putdigit
        txa
        ldy #2
        jsr putdigit
        lda #'L'
        ldy #3
        jsr putchar
        lda lampoil
        cmp #$FF                ; leer
        bne @oil
        lda #0
@oil:   ldx #0                  ; Hunderter
        cmp #100
        bcc @h
        sbc #100
        inx
@h:     sta ds_n
        txa
        ldy #4
        jsr putdigit
        lda ds_n
        jsr dig2
        ldy #5
        jsr putdigit
        txa
        ldy #6
        jsr putdigit
@done:  pla
        sta p1+1
        pla
        sta p1
        rts

; ---------------------------------------------------------------------
; Eingabe
; ---------------------------------------------------------------------
; getkey: auf ein Zeichen warten -> A. X, Y bleiben. Die Wartezeit und das Zeichen
; gehen in den Zufallsgenerator ein. SCAN_IN hält die LED-Anzeige am Laufen; alle
; 8192 Durchläufe (~0,3 s) wechseln die weißen LEDs, und ein eingeblendetes Wort läuft ab.
getkey: jsr SCAN_IN
        bcs @got
        inc rand_x
        inc bl_lo
        bne getkey
        inc bl_hi
        lda bl_hi
        and #BLINKBIT-1
        bne getkey
        phx
        phy
        lda evcount
        beq @led
        dec evcount
        bne @led
        jsr refresh             ; Wort abgelaufen -> wieder Schätze und Öl zeigen
        bra @r
@led:   jsr ledout
@r:     ply
        plx
        bra getkey
@got:   pha
        clc
        adc rand_x
        sta rand_x
        pla
        rts

; yesno: wartet auf Y oder N, gibt das Zeichen aus. A = 1 (Z=0) bei Ja, 0 (Z=1) bei Nein
yesno:  jsr getkey              ; (Do_YesNo)
        tax
        and #$DF
        cmp #'N'
        beq @no
.ifdef ADV_DE
        cmp #'J'                ; Ja
        beq @yes
.endif
        cmp #'Y'
        bne yesno
@yes:
        txa
        jsr SERIAL_OUT
        jsr crlf
        lda #1
        rts
@no:    txa
        jsr SERIAL_OUT
        jsr crlf
        lda #0
        rts

; genrandom: Pseudozufallsbyte -> A (GenRandom)
genrandom:
        inc rand_x
        lda rand_a
        eor rand_c
        eor rand_x
        sta rand_a
        clc
        adc rand_b
        sta rand_b
        lsr a
        eor rand_a
        clc
        adc rand_c
        sta rand_c
        rts

; ---------------------------------------------------------------------
; Spielzustand
; ---------------------------------------------------------------------
gamereset:                      ; (GameReset)
        ldx #IL-1
@loop:  lda Array_I2,x
        sta ia,x
        dex
        bpl @loop
        stz loadflag
        stz endflag
        stz darkflag
        lda #AR
        sta room
        lda #LI
        sta lampoil
        stz flags
        stz flags+1
        rts

; statesum: Prüfbytes über STATE_SIZE Byte ab (p1) -> ck_sum, ck_xor
statesum:
        lda #CKSEED
        sta ck_sum
        sta ck_xor
        ldy #0
@loop:  lda (p1),y
        eor ck_xor
        sta ck_xor
        lda (p1),y
        clc
        adc ck_sum
        sta ck_sum
        iny
        cpy #STATE_SIZE
        bne @loop
        rts

savegame:                       ; (Do_SaveGame)
        ldx #STATE_SIZE-1
@loop:  lda state,x
        sta STATE_LOC,x
        dex
        bpl @loop
        lda #<state
        sta p1
        lda #>state
        sta p1+1
        jsr statesum
        lda ck_sum
        sta STATE_LOC+STATE_SIZE
        lda ck_xor
        sta STATE_LOC+STATE_SIZE+1
        rts

loadgame:                       ; (Do_LoadGame)
        print LoadQestion
        jsr yesno
        bne @yes
        rts
@yes:   lda #<STATE_LOC
        sta p1
        lda #>STATE_LOC
        sta p1+1
        jsr statesum
        lda ck_sum
        cmp STATE_LOC+STATE_SIZE
        bne @fail
        lda ck_xor
        cmp STATE_LOC+STATE_SIZE+1
        beq @ok
@fail:  print LoadFailedMsg
        jmp getkey
@ok:    ldx #STATE_SIZE-1
@loop:  lda STATE_LOC,x
        sta state,x
        dex
        bpl @loop
        lda #1
        sta savedflag
        rts

; ---------------------------------------------------------------------
; get_input: Zeile lesen, in Verb und Nomen zerlegen (Do_GetInput)
; Rückgabe: A = 0 (Z=1) Befehl in nv[0], nv[1]; A = 1 (Z=0) nicht verstanden
; ---------------------------------------------------------------------
getinput:
        jsr refresh             ; Anzeige auf den Stand nach dem letzten Zug bringen
        print InputPromptMsg
        ldx #0                  ; X = Zeilenlänge
@key:   jsr getkey
        cmp #$0A                ; LF direkt nach CR gehört zum selben Zeilenende
        bne @nolf
        ldy lastcr
        beq @nolf
        stz lastcr
        bra @key
@nolf:  stz lastcr
        cmp #$08
        beq @bs
        cmp #$7F
        bne @n1
@bs:    cpx #0
        beq @key
        lda #$08
        jsr SERIAL_OUT
        lda #' '
        jsr SERIAL_OUT
        lda #$08
        jsr SERIAL_OUT
        dex
        bra @key
@n1:    cmp #$0A
        beq @enter
        cmp #$0D
        bne @n2
        inc lastcr
@enter: jsr crlf
        bra @eol
@n2:    cmp #' '                ; erlaubt sind nur Leerzeichen und Buchstaben
        beq @ok
        cmp #'A'
        bcc @key
        cmp #'Z'+1
        bcc @ok
        cmp #'a'
        bcc @key
        cmp #'z'+1
        bcs @key
@ok:    sta tps,x
        inx
        jsr SERIAL_OUT
        cpx #MAXLINE
        bcc @key
@eol:   stz tps,x
        lda tps
        beq getinput            ; leere Zeile -> neu fragen

        ldx #0                  ; führende Leerzeichen überspringen
@sk1:   lda tps,x
        cmp #' '
        bne @word1
        inx
        bra @sk1
@word1: stx w1
@upper: lda tps,x               ; ab hier alles in Großbuchstaben
        beq @updone
        cmp #'a'
        bcc @upnext
        sbc #$20
        sta tps,x
@upnext:
        inx
        bra @upper
@updone:
        ldx w1                  ; Ende des 1. Worts suchen und dort abschließen
@find:  lda tps,x
        beq @word2
        cmp #' '
        beq @term
        inx
        bra @find
@term:  stz tps,x
        inx
@sk2:   lda tps,x
        cmp #' '
        bne @word2
        inx
        bra @sk2
@word2: stx w2

.ifdef ADV_DE
        ; --- deutsche Fassung: Füllwörter überspringen, Wortlisten VerbTab/NounTab ---
@skip:  ldx w2                  ; steht vor dem Nomen ein Artikel o. ä.?
        lda #<SkipTab
        ldy #>SkipTab
        jsr findword
        beq @lookup
        ldx w2
@skend: lda tps,x               ; Ende des Füllworts suchen
        beq @lookup             ; es ist das letzte Wort -> als Nomen stehen lassen
        cmp #' '
        beq @sksp
        inx
        bra @skend
@sksp:  lda tps,x
        cmp #' '
        bne @sknext
        inx
        bra @sksp
@sknext:
        cmp #0
        beq @lookup
        stx w2
        bra @skip
@lookup:
        ldx w1
        lda #<VerbTab
        ldy #>VerbTab
        jsr findword
        sta nv
        stz nv+1                ; Nomen: alle weiteren Wörter durchsehen, das erste
        ldx w2                  ; bekannte gilt ("NIMM DEN GOLDENEN FISCH")
@nscan: stx gi_j
        lda tps,x
        beq @ndone
        lda #<NounTab
        ldy #>NounTab
        jsr findword
        beq @nnext
        cmp #19                 ; AUS: nur beim Verb 14 (Lampe), dort aber immer,
        bne @nfirst             ; damit "MACH LAMPE AUS" die Lampe löscht
        ldy nv
        cpy #14
        beq @nset
        bra @nnext
@nfirst:
        ldy nv+1
        bne @nnext
@nset:  sta nv+1
@nnext: ldx gi_j
@nw:    lda tps,x               ; zum nächsten Wort
        beq @ndone
        cmp #' '
        beq @nsp
        inx
        bra @nw
@nsp:   lda tps,x
        cmp #' '
        bne @nscan
        inx
        bra @nsp
@ndone:
.else
        lda #<Array_NVS         ; beide Wörter in NVS[i][0..NL-1] suchen
        sta p1
        lda #>Array_NVS
        sta p1+1
        stz gi_i
@iloop: ldx gi_i
        stz nv,x
        lda w1,x                ; w1, w2 liegen hintereinander
        tax
        lda tps,x
        beq @inext              ; Wort fehlt -> NV[i] = 0
        stz gi_j
@jloop: ldx gi_i
        lda w1,x
        tax                     ; X = Position im Eingabewort
        ldy gi_j                ; Y = Position im Tabellenwort
        lda (p1),y
        cmp #'*'                ; '*' kennzeichnet ein Synonym, nicht mitvergleichen
        bne @cmp
        iny
@cmp:   lda #LN
        sta tu_i
@c:     lda tps,x
        beq @wordend
        cmp (p1),y
        bne @nomatch
        inx
        iny
        dec tu_i
        bne @c
        bra @match              ; LN Zeichen stimmen
@wordend:
        lda (p1),y              ; kurzes Wort: Tabellenwort muss hier auch enden
        bne @nomatch
@match: lda gi_j
        tay
        lsr a
        lsr a
        ldx gi_i
        sta nv,x
@syn:   lda (p1),y              ; while (NVS[i][NV[i]][0] == '*') NV[i]--;
        cmp #'*'
        bne @inext
        dec nv,x
        dey
        dey
        dey
        dey
        bra @syn
@nomatch:
        clc
        lda gi_j
        adc #4
        sta gi_j
        cmp #NL*4
        bcc @jloop
@inext: lda #<(Array_NVS+NL*4)
        sta p1
        lda #>(Array_NVS+NL*4)
        sta p1+1
        inc gi_i
        lda gi_i
        cmp #2
        bcc @iloop

.endif

        lda nv                  ; Verb bekannt?
        bne @verbok
        print InputError1Msg
        lda w1
        jsr outword
        print InputError2Msg
        lda #1
        rts
@verbok:
        ldx w2                  ; Nomen angegeben, aber unbekannt?
        lda tps,x
        beq @good
        lda nv+1
        bne @good
        print InputError3Msg
        lda w2
        jsr outword
        print InputError4Msg
        lda #1
        rts
@good:  lda #0
        rts

.ifdef ADV_DE
; findword: Wort ab tps+X in der Liste ab A (low) / Y (high) suchen.
; Rückgabe: A = Nummer des Worts, 0 (Z=1) = nicht gefunden. Zerstört p1, X, Y.
; Listeneintrag: 7 Zeichen (mit Nullen aufgefüllt) + Nummer; Ende der Liste = 0.
; Ein Eintrag passt, wenn die Eingabe mit ihm beginnt; endet er mit '=', muss das
; Eingabewort dort zu Ende sein.
findword:
        sta p1
        sty p1+1
        stx fw_x
@entry: ldx fw_x
        ldy #0
        lda (p1),y
        beq @none
@c:     lda (p1),y
        beq @hit                ; Tabellenwort zu Ende -> Eingabe beginnt damit
        cmp #'='
        beq @exact
        cmp tps,x
        bne @next
        inx
        iny
        cpy #7
        bcc @c
@hit:   ldy #7
        lda (p1),y
        rts
@exact: lda tps,x
        beq @hit
        cmp #' '
        beq @hit
@next:  clc
        lda p1
        adc #8
        sta p1
        bcc @entry
        inc p1+1
        bra @entry
@none:  rts
.endif

; outword: Text ab tps+A ausgeben
outword:
        clc
        adc #<tps
        ldx #>tps
        bcc @go
        inx
@go:    jmp outstr

; ---------------------------------------------------------------------
; look: Raum, sichtbare Gegenstände und Ausgänge beschreiben (Do_Look)
; ---------------------------------------------------------------------
look:   lda darkflag
        beq @light
        lda ia+9                ; brennende Lampe getragen ($FF) oder im Raum?
        bmi @light
        cmp room
        beq @light
        ldx #wd_dark-words
        lda #EV_TICKS
        jsr showword
        print Look1Msg
        rts
@light: lda room
        asl a
        tax
        lda Table_RSS,x
        sta p1
        lda Table_RSS+1,x
        sta p1+1
        lda (p1)
        cmp #'*'                ; '*' = Text ohne Vorsatz "I'm in a "
        bne @prefix
        inc p1
        bne @desc
        inc p1+1
        bra @desc
@prefix:
        print Look2Msg
@desc:  lda p1
        ldx p1+1
        jsr outstr

        stz lk_i
        stz lk_f
@iloop: ldx lk_i
        lda ia,x
        cmp room
        bne @inext
        lda lk_f
        bne @item
        inc lk_f
        print Look3Msg
@item:  lda #' '
        jsr SERIAL_OUT
        jsr SERIAL_OUT
        jsr SERIAL_OUT
        lda lk_i
        jsr itemptr
        jsr outitem
        jsr crlf
@inext: inc lk_i
        lda lk_i
        cmp #IL
        bcc @iloop

        lda room                ; Ausgänge: RM[room][0..5]
        asl a
        adc room
        asl a
        sta lk_x
        stz lk_i
        stz lk_f
@xloop: ldx lk_x
        lda Array_RM,x
        beq @xnext
        lda lk_f
        bne @exit
        inc lk_f
        print Look4Msg
@exit:  lda lk_i
        asl a
        asl a
        asl a
        clc
        adc #<Array_DIR
        ldx #>Array_DIR
        bcc @dir
        inx
@dir:   jsr outstr
        lda #' '
        jsr SERIAL_OUT
@xnext: inc lk_x
        inc lk_i
        lda lk_i
        cmp #6
        bcc @xloop
        jsr crlf
        lda #$0A
        jmp SERIAL_OUT

; ---------------------------------------------------------------------
; turn: einen Befehl (oder mit NV[0] = 0 die automatischen Aktionen) ausführen (Do_Turn)
; ---------------------------------------------------------------------
turn:   stz tu_dark
        lda nv
        cmp #1                  ; GO <Richtung>
        bne @nogo
        lda nv+1
        bne @havenoun
        print Turn1Msg
        rts
@havenoun:
        cmp #7
        bcs @nodir
        bra @havedir
@nogo:  cmp #54                 ; NORTH..DOWN als Verb (54..59)
        bcc @nodir
        cmp #60
        bcs @nodir
        sec
        sbc #53
@havedir:
        sta tu_i                ; go_direction 1..6
        lda darkflag
        beq @notdark
        lda ia+9
        bmi @notdark
        cmp room
        beq @notdark
        inc tu_dark
        print Turn2Msg
@notdark:
        lda room
        asl a
        adc room
        asl a
        clc
        adc tu_i
        tax
        lda Array_RM-1,x        ; RM[room][go_direction-1]
        bne @open
        lda tu_dark
        bne @fell
        print Turn3Msg
        rts
@fell:  print Turn4Msg
        stz darkflag
        lda #RL-1
        bra @setroom
@open:  pha
        jsr clearscreen
        pla
@setroom:
        sta room
        jmp look

@nodir: stz tu_found
        lda #1
        sta tu_allow
        lda #<Array_C
        sta cptr
        lda #>Array_C
        sta cptr+1
@loop:  lda (cptr)              ; i = C[cmd][0] (Verb)
        beq @v0
        ldx nv
        beq @done               ; if (NV[0] == 0 && i != 0) break;
@v0:    cmp nv
        bne @tail
        ldy #1
        lda (cptr),y            ; i = C[cmd][1] (Nomen bzw. Wahrscheinlichkeit)
        beq @check
        cmp nv+1
        beq @check
        ldx nv
        bne @tail
        sta tu_i
@rnd:   jsr genrandom           ; Zufallszahl 1..100
        lsr a
        cmp #100
        bcs @rnd
        inc a
        sta tu_y
        lda tu_i
        cmp tu_y
        bcc @tail               ; i < Zufallszahl -> diesmal nicht
@check: lda #1
        sta tu_found
        jsr checklogics
        sta tu_allow
        beq @tail
        stz avy
        lda #12
        sta tu_y
@act:   ldy tu_y
        lda (cptr),y
        beq @skip
        jsr action
        bne @actdone            ; Aktion fehlgeschlagen -> Rest überspringen
@skip:  lda loadflag
        bne @done
        lda endflag
        bne @done
        inc tu_y
        lda tu_y
        cmp #16
        bne @act
@actdone:
        lda nv
        bne @done               ; if (NV[0] != 0) break;
@tail:  clc
        lda cptr
        adc #16
        sta cptr
        bcc @next
        inc cptr+1
@next:  lda (cptr)
        cmp #$FF
        bne @loop

@done:  lda nv
        cmp #10                 ; TAKE
        beq @cd
        cmp #18                 ; DROP
        bne @notcd
@cd:    lda tu_allow
        beq @runcd
        lda tu_found
        bne @notcd
@runcd: jmp carrydrop
@notcd: lda nv
        beq @rts
        lda tu_found
        bne @wasfound
        print Turn5Msg
        rts
@wasfound:
        lda tu_allow
        bne @rts
        print Turn6Msg
@rts:   rts

; ---------------------------------------------------------------------
; carry_drop: allgemeines TAKE/DROP über die Kurznamen "/XXX/" (Do_CarryDrop)
; ---------------------------------------------------------------------
; countinv: A = Zahl der getragenen Gegenstände
countinv:
        ldx #IL-1
        ldy #0
@loop:  lda ia,x
        cmp #$FF
        bne @next
        iny
@next:  dex
        bpl @loop
        tya
        rts

carrydrop:
        lda nv+1
        bne @noun
        print CarryDrop1Msg
        rts
@noun:  lda nv
        cmp #10
        bne @search
        jsr countinv
        cmp #MX
        bcc @search
        print CarryDrop2Msg
        rts
@search:
        stz cd_found
        lda nv+1
        asl a
        asl a
        sta cd_noun             ; Offset in NVS[1]
        stz cd_j
@loop:  lda cd_j
        jsr itemptr
        ldy #0
@end:   lda (p1),y              ; Textende suchen
        beq @atend
        iny
        bne @end
@atend: cpy #0
        beq @next
        dey
        lda (p1),y
        cmp #'/'                ; nur Texte mit "/XXX/" am Ende sind tragbar
        bne @next
@slash: dey
        lda (p1),y
        cmp #'/'
        bne @slash
        iny                     ; Y = erster Buchstabe des Kurznamens
        ldx cd_noun
        lda Array_NVS+NL*4,x
        cmp (p1),y
        bne @next
        iny
        lda Array_NVS+NL*4+1,x
        cmp (p1),y
        bne @next
        iny
        lda Array_NVS+NL*4+2,x
        beq @found
        cmp (p1),y
        bne @next
@found: lda #1
        sta cd_found
        ldx cd_j
        lda nv
        cmp #10
        bne @drop
        lda ia,x
        cmp room
        bne @next               ; nicht hier – vielleicht ein gleichnamiger anderer
        lda #$FF
        sta ia,x
        print CarryDrop3Msg
        rts
@drop:  lda ia,x
        cmp #$FF
        bne @next
        lda room
        sta ia,x
        print CarryDrop5Msg
        rts
@next:  inc cd_j
        lda cd_j
        cmp #IL
        bcs @notfound
        jmp @loop
@notfound:
        lda cd_found
        bne @known
        print CarryDrop7Msg
        rts
@known: lda nv
        cmp #10
        bne @notheld
        print CarryDrop4Msg
        rts
@notheld:
        print CarryDrop6Msg
        rts

; ---------------------------------------------------------------------
; bitmask: m0/m1 = 1 << A (16 Bit; A >= 16 ergibt 0)
; ---------------------------------------------------------------------
bitmask:
        tax
        lda #1
        sta m0
        stz m1
        cpx #0
        beq @done
@loop:  asl m0
        rol m1
        dex
        bne @loop
@done:  rts

; ---------------------------------------------------------------------
; check_logics: die 5 Bedingungen (ll, k) in C[cmd][2..11] prüfen (Do_CheckLogics)
; Rückgabe: A = 1 (Z=0) erlaubt, A = 0 (Z=1) nicht erlaubt
; ---------------------------------------------------------------------
checklogics:
        ldy #2
cl_loop:  lda (cptr),y
        sta cl_ll
        iny
        lda (cptr),y            ; k
        iny
        sty cl_y
        cmp #0
        beq cl_ok
        cmp #15
        bcs cl_fail               ; ungültiges k (im Original Endlosschleife)
        pha
        lda cl_ll               ; (state_flags >> ll) & 1
        jsr bitmask
        stz cl_bit
        lda flags
        and m0
        bne @set
        lda flags+1
        and m1
        beq @clr
@set:   inc cl_bit
@clr:   pla
        asl a
        tax
        ldy cl_ll
        lda ia,y                ; A = IA[ll] (nur für manche k von Bedeutung)
        jmp (cl_tab-2,x)
cl_ok:    ldy cl_y
        cpy #12
        bcc cl_loop
        lda #1
        rts
cl_fail:  lda #0
        rts

cl_tab: .word cl_k1,cl_k2,cl_k3,cl_k4,cl_k5,cl_k6,cl_k7,cl_k8,cl_k9,cl_k10,cl_k11,cl_k12,cl_k13,cl_k14

cl_k1:    cmp #$FF                ; IA[ll] == -1
        beq cl_ok
        bra cl_fail
cl_k2:    cmp room                ; IA[ll] == room
        beq cl_ok
        bra cl_fail
cl_k3:    cmp room                ; IA[ll] == room || IA[ll] == -1
        beq cl_ok
        cmp #$FF
        beq cl_ok
        bra cl_fail
cl_k4:    lda cl_ll               ; room == ll
        cmp room
        beq cl_ok
        bra cl_fail
cl_k5:    cmp room                ; IA[ll] != room
        bne cl_ok
        bra cl_fail
cl_k6:    cmp #$FF                ; IA[ll] != -1
        bne cl_ok
        bra cl_fail
cl_k7:    lda cl_ll               ; room != ll
        cmp room
        bne cl_ok
        bra cl_fail
cl_k8:    lda cl_bit              ; Flag ll gesetzt
        bne cl_ok
        bra cl_fail
cl_k9:    lda cl_bit              ; Flag ll gelöscht
        beq cl_ok
        bra cl_fail
cl_k10:   jsr countinv            ; irgendetwas getragen
        bne cl_ok
        bra cl_fail
cl_k11:   jsr countinv            ; nichts getragen
        beq cl_ok
        bra cl_fail
cl_k12:   cmp room                ; IA[ll] != -1 && IA[ll] != room
        beq cl_fail
        cmp #$FF
        beq cl_fail
        bra cl_ok2
cl_k13:   cmp #0                  ; IA[ll] != 0
        bne cl_ok2
        bra cl_fail2
cl_k14:   cmp #0                  ; IA[ll] == 0
        beq cl_ok2
        bra cl_fail2
cl_ok2: jmp cl_ok
cl_fail2:
        jmp cl_fail

; ---------------------------------------------------------------------
; get_action_variable: nächsten Parameter der laufenden Zeile holen -> A
; (Sub_GetActionVariable). Parameter sind die ll-Werte der Paare mit k = 0.
; ---------------------------------------------------------------------
getvar: ldy avy
        iny
        iny
@loop:  iny
        lda (cptr),y
        beq @found
        iny
        bra @loop
@found: dey
        sty avy
        lda (cptr),y
        rts

; ---------------------------------------------------------------------
; action: Aktion A ausführen (Do_Action)
; Rückgabe: A = 0 (Z=1) in Ordnung, A = 1 (Z=0) fehlgeschlagen
; ---------------------------------------------------------------------
action: cmp #52
        bcc @msg                ; 1..51    -> Meldung ac
        cmp #102
        bcs @msg50              ; 102..    -> Meldung ac-50
        sbc #51                 ; (C=0) -> ac-52
        cmp #(ac_tabend-ac_tab)/2
        bcs ac_ok               ; unbekannte Aktion (im Original Endlosschleife)
        asl a
        tax
        jmp (ac_tab,x)
@msg50: sbc #50
@msg:   asl a
        tax
        lda Table_MSS+1,x
        pha
        lda Table_MSS,x
        plx
        jsr outstr
        jsr crlf
ac_ok:  lda #0
        rts

ac_tab: .word ac52,ac53,ac54,ac59,ac56,ac57,ac58,ac59,ac60,ac61
        .word ac62,ac63,ac64,ac65,ac66,ac67,ac68,ac69,ac70,ac71,ac72
ac_tabend:

ac52:   jsr countinv            ; Gegenstand nehmen, wenn noch Platz ist
        cmp #MX
        bcc @take
        print CarryDrop2Msg
        lda #1
        rts
@take:  jsr getvar
        tax
        lda #$FF
        sta ia,x
        bra ac_ok

ac53:   jsr getvar              ; IA[v] = room
        tax
        lda room
        sta ia,x
        bra ac_ok

ac54:   jsr getvar              ; room = v
        sta room
        bra ac_ok

ac59:   jsr getvar              ; (auch 55) IA[v] = 0
        tax
        stz ia,x
        bra ac_ok

ac56:   lda #1                  ; is_dark = true
        sta darkflag
        bra ac_ok

ac57:   stz darkflag            ; is_dark = false
        bra ac_ok

ac58:   jsr getvar              ; state_flags |= 1 << v
        jsr bitmask
        lda flags
        ora m0
        sta flags
        lda flags+1
        ora m1
        sta flags+1
        jmp ac_ok

ac60:   jsr getvar              ; state_flags ^= 1 << v (wie im Original: XOR)
        jsr bitmask
        lda flags
        eor m0
        sta flags
        lda flags+1
        eor m1
        sta flags+1
        jmp ac_ok

ac61:   stz darkflag            ; tot: ab in die Vorhölle
        lda #RL-1
        sta room
        print Action1Msg
        ldx #wd_dead-words
        lda #EV_TICKS
        jsr showword
ac64:   jsr look
        jmp ac_ok

ac62:   jsr getvar              ; IA[v1] = v2
        pha
        jsr getvar
        plx
        sta ia,x
        jmp ac_ok

ac63:   print Action2Msg        ; Spielende, noch einmal?
ac_again:
        jsr yesno
        beq @no
        lda #1
        sta loadflag
        jmp ac_ok
@no:    lda #1
        sta endflag
        jmp ac_ok

ac65:   jsr counttreasures      ; SCORE
        sta ac_j
        print Action3_1Msg
        lda ac_j
        jsr print2
        print Action3_2Msg
        ldx ac_j
        lda ScoreTable,x
        jsr print2
        print Action3_3Msg
        lda ac_j
        cmp #TT
        beq @perfect
        jmp ac_ok
@perfect:
        lda ac_j                ; Anzeige "13 donE" bis zum Tastendruck
        jsr dig2
        ldy #0
        jsr putdigit
        txa
        ldy #1
        jsr putdigit
        ldx #wd_done-words
        ldy #2
        lda #$FF
        jsr showword_y
        print Action4Msg
        jmp ac_again

ac66:   stz ac_len              ; INVENTORY
        stz ac_ne
        print Action5Msg
        stz ac_n
@loop:  ldx ac_n
        lda ia,x
        cmp #$FF
        bne @next
        inc ac_ne
        txa
        jsr itemptr
        jsr itemlen             ; Länge des Textes bis Null oder '/'
        clc
        adc ac_len
        adc #3
        cmp #MAXLINE
        bcc @fits
        stz ac_len
        jsr crlf
@fits:  jsr outitem
        lda #'.'
        jsr SERIAL_OUT
        lda #' '
        jsr SERIAL_OUT
        lda ac_il               ; linelen += Länge + 2
        clc
        adc ac_len
        adc #2
        sta ac_len
@next:  inc ac_n
        lda ac_n
        cmp #IL
        bcc @loop
        lda ac_ne
        bne @some
        print Action6Msg
@some:  print NewlineMsg
        jmp ac_ok

ac67:   lda #1                  ; state_flags |= 1
        tsb flags
        jmp ac_ok

ac68:   lda flags               ; state_flags ^= 1 (wie im Original: XOR)
        eor #1
        sta flags
        jmp ac_ok

ac69:   lda #LI                 ; Lampe aufgefüllt und getragen
        sta lampoil
        lda #$FF
        sta ia+9
        jmp ac_ok

ac70:   jsr clearscreen
        jmp ac_ok

ac71:   jsr savegame
        lda #1
        sta savedflag
        ldx #wd_saved-words
        lda #EV_TICKS
        jsr showword
        print Action7Msg
        jmp ac_ok

ac72:   jsr getvar              ; IA[v1] und IA[v2] tauschen
        pha
        jsr getvar
        tay
        plx
        lda ia,x
        pha
        lda ia,y
        sta ia,x
        pla
        sta ia,y
        jmp ac_ok

        .assert STATE_LOC + STATE_SIZE + 2 <= $8000, error, "Spielstand passt nicht ins RAM"
        .assert NL*4 <= 252, error, "Wortliste zu lang für 8-Bit-Index"
        .assert IL <= 127 && RL*6 <= 255, error, "Tabellen zu lang für 8-Bit-Index"
