;****************************************************************************
; Adventureland+ im ROM (make ADV=ansi|mono|ansi_de|mono_de rom)
;
; Liegt im sonst leeren Bereich $8000-$BFFF. Start im Monitor mit P oder 8000G,
; aus MS-BASIC mit SYS 32768, aus EhBASIC mit CALL 32768.
;
; AdvStart entpackt das Spiel (src/6502-adventureland-plus.s, gepackt von
; tools/advpack.py) nach $0400, startet es dort und springt nach dem Spielende
; in den Monitor. ACHTUNG: Der Start überschreibt das RAM ab $0400 (auch ein
; BASIC-Programm). Außerhalb von $8000-$BFFF ändern sich am ROM nur die 2 Byte
; des Monitor-Sprungtabelleneintrags für "P" (Cmdjmptbl -> AdvPcmd).
;
; Format der gepackten Daten (LZ77, wie ein LZ4-Block mit Endmarke):
;   Token: Bits 7-4 Zahl der Literale, Bits 3-0 Matchlänge-4; Wert 15 = es folgen
;   Längenbytes, die addiert werden, bis eines < 255 ist. Dann die Literale, dann
;   der Offset (low, high; 0 = Ende), dann ggf. die Längenbytes des Matches.
;
; Zero Page: nur der freie Anwenderbereich $14-$1C (das Spiel belegt ihn danach selbst).
;****************************************************************************
AdvLoadAdr     = $0400                 ; Lade- und Startadresse des Spiels
AdvSrc         = $14                   ; Lesezeiger in den gepackten Daten
AdvDst         = $16                   ; Schreibzeiger im RAM
AdvMatch       = $18                   ; Quelle eines Matches (AdvDst - Offset)
AdvLen         = $1A                   ; Zähler (16 Bit)
AdvToken       = $1C

AdvStart       lda   #<AdvData         ; muss auf $8000 liegen (siehe .assert unten)
               sta   AdvSrc
               lda   #>AdvData
               sta   AdvSrc+1
               lda   #<AdvLoadAdr
               sta   AdvDst
               lda   #>AdvLoadAdr
               sta   AdvDst+1
AdvSeq         jsr   AdvGet            ; Token
               sta   AdvToken
               lsr
               lsr
               lsr
               lsr
               jsr   AdvGetLen         ; Zahl der Literale
               beq   AdvOffs
AdvLit         jsr   AdvGet
               jsr   AdvPut
               jsr   AdvDecLen
               bne   AdvLit
AdvOffs        jsr   AdvGet            ; AdvMatch = AdvDst - Offset
               sta   AdvMatch
               jsr   AdvGet
               sta   AdvMatch+1
               ora   AdvMatch
               beq   AdvRun            ; Offset 0 = fertig
               sec
               lda   AdvDst
               sbc   AdvMatch
               sta   AdvMatch
               lda   AdvDst+1
               sbc   AdvMatch+1
               sta   AdvMatch+1
               lda   AdvToken
               and   #$0F
               jsr   AdvGetLen         ; Matchlänge - 4
               clc
               lda   AdvLen
               adc   #4
               sta   AdvLen
               bcc   AdvCopy
               inc   AdvLen+1
AdvCopy        lda   (AdvMatch)
               inc   AdvMatch
               bne   AdvCopy1
               inc   AdvMatch+1
AdvCopy1       jsr   AdvPut
               jsr   AdvDecLen
               bne   AdvCopy
               bra   AdvSeq

AdvRun         jsr   AdvLoadAdr        ; Spiel starten; es endet mit RTS
               jmp   Monitor           ; (setzt den Stack neu, auch nach SYS/CALL richtig)

; nächstes gepacktes Byte -> A
AdvGet         lda   (AdvSrc)
               inc   AdvSrc
               bne   AdvGet1
               inc   AdvSrc+1
AdvGet1        rts

; A ins RAM schreiben. Ziel liegt immer unter $8000 (Größe prüft tools/advpack.py + Makefile).
AdvPut         sta   (AdvDst)
               inc   AdvDst
               bne   AdvPut1
               inc   AdvDst+1
AdvPut1        rts

; AdvLen = A (0..15); bei 15 Längenbytes addieren. Rückgabe Z=1, wenn AdvLen = 0
AdvGetLen      sta   AdvLen
               stz   AdvLen+1
               cmp   #15
               bne   AdvGetLen2
AdvGetLen1     jsr   AdvGet
               pha
               clc
               adc   AdvLen
               sta   AdvLen
               bcc   AdvGetLen3
               inc   AdvLen+1
AdvGetLen3     pla
               cmp   #$FF
               beq   AdvGetLen1
AdvGetLen2     lda   AdvLen
               ora   AdvLen+1
               rts

; AdvLen um 1 verringern. Rückgabe Z=1, wenn danach 0
AdvDecLen      lda   AdvLen
               bne   AdvDecLen1
               dec   AdvLen+1
AdvDecLen1     dec   AdvLen
               lda   AdvLen
               ora   AdvLen+1
               rts

; Monitor-Befehl P (statt Power_cmd in Cmdjmptbl). Y = Position hinter dem "P".
; Nur "P" allein am Zeilenanfang startet das Spiel; alles andere (P*, HHHHP ...)
; behandelt wie bisher Power_cmd.
AdvPcmd        cpy   #$01              ; P muss das erste Zeichen sein
               bne   AdvPcmd1
               lda   Buffer,y          ; direkt danach das Zeilenende?
               cmp   #$0d
               bne   AdvPcmd1
               jmp   AdvStart
AdvPcmd1       jmp   Power_cmd

AdvData
.ifdef ADV_DE
  .ifdef ADV_MONO
               .incbin "adv-mono_de.lz"
  .else
               .incbin "adv-ansi_de.lz"
  .endif
.else
  .ifdef ADV_MONO
               .incbin "adv-mono.lz"
  .else
               .incbin "adv-ansi.lz"
  .endif
.endif
AdvEnd
               .assert AdvStart = $8000, error, "AdvStart muss auf $8000 liegen (8000G / SYS 32768)"
