; data-ansi-de.inc - ERZEUGT von tools/advland2ca65.py, nicht von Hand ändern.
; Quelle: 1802-adventureland-plus-master (Scott Adams, Morten Lohre, Richard Goedeken)
; Lizenz siehe 1802-adventureland-plus-master/LICENSE
; Deutsche Texte und Wortlisten: src/advland/de/

; ---- Meldungen aus adventureland.asm.in ----
ScoreTable:
        .byte $00,$07,$0F,$16,$1E,"&-5<DLS[c"
ClsMsg:
        .byte $1B,"[2J",$1B,"[H",$00
StartingMsg:
        .byte $0D,$0A,$0A,$1B,"[1;37mWillkommen bei ",$0A," Adventure+ ",$0A," ",$1B,"[44m(v"
        .byte "1.2 2020-04-20, deutsch)",$1B,"[0m",$0D,$0A,$0A
        .byte "Von: Scott Adams, Morten Lohre und Richard Goedeken",$0D,$0A
        .byte "6502 Port by FrankEggen@emden.net",$0D,$0A
NewlineMsg:
        .byte $0D,$0A,$00
LoadQestion:
        .byte $1B,"[36m",$0D,$0A,"Gespeichertes Spiel laden (J oder N)?",$1B,"[0m ",$00
LoadFailedMsg:
        .byte $1B,"[1mLeider wurde kein gespeichertes Spiel gefunden.",$0D,$0A,$1B,"[0;36mWe"
        .byte "iter mit einer Taste...",$1B,"[0m",$0D,$0A,$00
LampEmptyMsg:
        .byte $1B,"[31mDeiner Lampe ist das Oel ausgegangen!",$1B,"[0m",$0D,$0A,$00
LampLow1Msg:
        .byte $1B,"[31mDeiner Lampe geht in ",$00
LampLow2Msg:
        .byte " Zuegen das Oel aus!",$1B,"[0m",$0D,$0A,$00
InputPromptMsg:
        .byte $0D,$0A,$1B,"[36mWas soll ich tun? ",$1B,"[0m",$00
InputError1Msg:
        .byte $1B,"[1mDas Verb ",$00
InputError2Msg:
        .byte " kenne ich nicht!",$1B,"[0m",$0D,$0A,$00
InputError3Msg:
        .byte $1B,"[1mIch weiss nicht, was ",$00
InputError4Msg:
        .byte " ist!",$1B,"[0m",$0D,$0A,$00
Look1Msg:
        .byte $1B,"[1;31mIch sehe nichts.  Es ist zu dunkel!",$1B,"[0m",$0D,$0A,$00
Look2Msg:
        .byte "Ich bin in: ",$00
Look3Msg:
        .byte $0D,$0A,$0A,$1B,"[1;34mIch sehe hier:",$1B,"[0m",$0D,$0A,$00
Look4Msg:
        .byte $0D,$0A,$1B,"[1;34mSichtbare Ausgaenge:",$1B,"[0m",$0D,$0A,"   ",$00
Turn1Msg:
        .byte $1B,"[36mWohin soll ich gehen? Nenne mir auch eine Richtung.",$1B,"[0m",$0D,$0A
        .byte $00
Turn2Msg:
        .byte $1B,"[1;31mWarnung: Im Dunkeln herumzulaufen ist gefaehrlich!",$1B,"[0m",$0D
        .byte $0A,$00
Turn3Msg:
        .byte $1B,"[31mIn diese Richtung kann ich nicht gehen.",$1B,"[0m",$0D,$0A,$00
Turn4Msg:
        .byte $1B,"[1;31mIch bin gestuerzt und habe mir das Genick gebrochen.",$1B,"[0m",$0D
        .byte $0A,$00
Turn5Msg:
        .byte $1B,"[31mIch verstehe deinen Befehl nicht.",$1B,"[0m",$0D,$0A,$00
Turn6Msg:
        .byte $1B,"[31mDas kann ich noch nicht tun.",$1B,"[0m",$0D,$0A,$00
CarryDrop1Msg:
        .byte $1B,"[1mWas?",$1B,"[0m",$0D,$0A,$00
CarryDrop2Msg:
        .byte $1B,"[31mDas geht nicht. Ich trage schon zu viel!",$1B,"[0m",$0D,$0A,$00
CarryDrop3Msg:
        .byte $1B,"[1mOK, genommen.",$1B,"[0m",$0D,$0A,$00
CarryDrop4Msg:
        .byte $1B,"[31mDas sehe ich hier nicht.",$1B,"[0m",$0D,$0A,$00
CarryDrop5Msg:
        .byte $1B,"[1mOK, abgelegt.",$1B,"[0m",$0D,$0A,$00
CarryDrop6Msg:
        .byte $1B,"[31mDas trage ich nicht bei mir!",$1B,"[0m",$0D,$0A,$00
CarryDrop7Msg:
        .byte $1B,"[31mDas steht nicht in meiner Macht.",$1B,"[0m",$0D,$0A,$00
Action1Msg:
        .byte $1B,"[1;31mIch bin tot...",$1B,"[0m",$0D,$0A,$00
Action2Msg:
        .byte $1B,"[1mDas Spiel ist jetzt vorbei.",$0D,$0A,$1B,"[0;36mNoch ein Spiel? ",$1B
        .byte "[0m",$00
Action3_1Msg:
        .byte $1B,"[1mIch habe ",$1B,"[33m",$00
Action3_2Msg:
        .byte " Schaetze",$1B,"[37m abgelegt.  Auf einer Skala",$0D,$0A,"von 0 bis 99 ergibt"
        .byte " das ",$00
Action3_3Msg:
        .byte ".",$1B,"[0m",$0D,$0A,$00
Action4Msg:
        .byte $1B,"[1mGlueckwunsch! Du hast ein perfektes Spiel geschafft!",$0D,$0A,"Du bist"
        .byte " ein kluger Abenteurer!",$0D,$0A,$1B,"[33mLehn dich zurueck und goenn dir ein"
        .byte " kuehles Getraenk, das hast du dir verdient.",$1B,"[37m",$0D,$0A,$0A,"Das Spi"
        .byte "el ist jetzt vorbei.",$0D,$0A,$1B,"[0;36mNoch ein Spiel? ",$1B,"[0m",$00
Action5Msg:
        .byte $1B,"[1;34m",$0D,$0A,"Ich trage bei mir:",$1B,"[0m",$0D,$0A,$00
Action6Msg:
        .byte "Nichts!",$00
Action7Msg:
        .byte $1B,"[1mDer Spielstand wurde im oberen Speicher gesichert.",$1B,"[0m",$0D,$0A
        .byte $00


; ---- Spieldaten aus adventureland_data.asm.in ----
CL = 148
NL = 60
RL = 34
ML = 80
IL = 61
MX = 5
AR = 11
TT = 13
LN = 3
LI = 125
TR = 3
MAXLINE = 79

; Array C has dimensions 148 x 16
Array_C:
        .byte $00,"K",$08,$01,$13,$06,$08,$00,$0A,$00,$00,$00,"u>",$00,$00
        .byte $00,$0A,$14,$01,$15,$00,$14,$00,$07,$06,$00,$00,$0C,"4;",$00
        .byte $00,$08,$15,$01,$00,$00,$00,$00,$00,$00,$00,$00,$0D,"=",$00,$00
        .byte $00,"d",$0E,$08,$1A,$00,$0D,$00,$0E,$00,$00,$00,";4<",$00
        .byte $00,"d",$05,$08,"&",$00,")",$00,$15,$00,$05,$00,"7><@"
        .byte $00,"d",$18,$04,$00,$00,$00,$00,$00,$00,$00,$00,"%?",$00,$00
        .byte $00,$05,$07,$01,$07,$00,$01,$00,$0C,$06,$00,$00,"(>",$00,$00
        .byte $00,$05,$14,$06,$15,$06,$14,$00,$16,$02,$07,$06,"4-",$00,$00
        .byte $00,$08,$18,$02,$07,$0C,$00,$00,$00,$00,$00,$00,$0F,"=",$00,$00
        .byte $00,"d",$05,$04,$00,$00,$00,$00,$00,$00,$00,$00,"9",$00,$00,$00
        .byte $00,"2",$08,$01,$0C,$06,$08,$00,"7",$00,$00,$00,"0;4",$00
        .byte $00,"d",$07,$08,$07,$00,"/",$00,$19,$00,$00,$00,"<>B",$00
        .byte $00,$1E,"*",$01,$15,$06,$14,$06,$14,$00,$00,$00,"4-",$00,$00
        .byte $00,"2",$1B,$02,$07,$01,$00,$00,$00,$00,$00,$00,"F",$04,"=",$00
        .byte $00,"d",$0C,$08," ",$02,"$",$00," ",$00,"#",$00,"575",$00
        .byte $00,"d",$0C,$08,$1B,$02,"4",$00,$1B,$00,$00,$00,"57",$00,$00
        .byte $00,"d",$01,$08,$02,$09,$01,$00,$02,$00,$00,$00,"*<:",$00
        .byte $00,$05,$1A,$01,$1A,$00,$0D,$00,$00,$00,$00,$00,$11,";4",$00
        .byte $00,"d",$0C,$08,$0C,$00,$00,$00,$00,$00,$00,$00,"@<",$00,$00
        .byte $00,"d",$0D,$09,$0D,$00,$00,$00,$00,$00,$00,$00,"n:sk"
        .byte $00,"d",$01,$08,$02,$08,$01,$00,$02,$00,$00,$00,$1B,"<<",$00
        .byte $1D,$10,$01,$02,$00,$00,$00,$00,$00,$00,$00,$00,".",$00,$00,$00
        .byte $1D,$18,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,"A",$00,$00,$00
        .byte $1D,"6",$22,$02,$00,$00,$00,$00,$00,$00,$00,$00,".",$00,$00,$00
        .byte $1D,"9",$04,$02,$00,$00,$00,$00,$00,$00,$00,$00,".",$00,$00,$00
        .byte $0A,$15,$07,$02,$15,$01,$15,$00,$07,$00,$00,$00,";4v",$00
        .byte $0A,"*",$17,$02,$07,$06,$18,$02,$00,$00,$00,$00,$0F,"=",$00,$00
        .byte $0A,$15,$07,$02,$14,$01,$14,$00,$07,$00,$00,$00,";4v",$00
        .byte $12,"*",$17,$01,$17,$00,$19,$02,"'",$00,$19,$00,";",$0E,"57"
        .byte $0A,$17,$18,$02,$07,$06,$00,$00,$00,$00,$00,$00,$0F,"=",$00,$00
        .byte $0A,$17,$18,$02,$07,$01,$0D,$06,$00,$00,$00,$00,$10,$00,$00,$00
        .byte $0A,$17,$18,$02,$07,$01,$0D,$01,$0D,$00,$1A,$00,";4",$80,$00
        .byte $0A,"!",$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,"B",$00,$00,$00
        .byte $1D,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,"F@",$00,$00
        .byte $22,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,"B",$00,$00,$00
        .byte $17,$00,$1D,$01,$11,$04,$17,$00,$00,$00,$00,$00,"6z9@"
        .byte $0E,$19,$1F,$03,$1C,$06,$00,$00,$00,$00,$00,$00,$13,$00,$00,$00
        .byte $0E,$19,$1F,$01,$1C,$01,$1F,$00,$00,$00,$00,$00,$15,"=;",$00
        .byte "-,",$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,"r",$00,$00,$00
        .byte $0E,$19,$1F,$02,$1C,$01,$1F,$00,$0C,$00,$00,$00,"F7:",$14
        .byte $01,$22,$14,$04,"#",$02,$13,$00,$00,$00,$00,$00,"6F@",$00
        .byte $0A,$19,$01,$04,"(",$06,$00,$00,$00,$00,$00,$00,$10,$00,$00,$00
        .byte $0A,$19,$01,$04,"(",$01,"(",$00,$1F,$00,$00,$00,";4",$7F,$00
        .byte $12,$19,$1F,$01,$1F,$00,"(",$00,$00,$00,$00,$00,";4",$17,$00
        .byte $0E,$19,$12,$02,$1C,$01,$00,$00,$00,$00,$00,$00,$16,$00,$00,$00
        .byte "-5",$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,"r",$00,$00,$00
        .byte $01,"#",$13,$04,$00,$00,$00,$00,$00,$00,$00,$00,$19,$00,$00,$00
        .byte $12,$0A,"&",$01,"&",$00,$1D,$02,$01,$00,$00,$00,"5$:",$00
        .byte "*+.",$01,".",$00,$00,$00,$00,$00,$00,$00,"w;",$00,$00
        .byte $0A,$0D,$06,$02,$0D,$01,$0D,$00,$0C,$00,$00,$00,";4",$00,$00
        .byte $06,$00,$13,$04,$15,$00,"$",$06,$00,$00,$00,$00,"6@",$00,$00
        .byte $06,$00,$15,$04,$13,$00,$00,$00,$00,$00,$00,$00,"6@",$00,$00
        .byte $01,"#",$15,$04,$19,$02,$00,$00,$00,$00,$00,$00,$1A,$00,$00,$00
        .byte $01,"#",$15,$04,$19,$05,$16,$00,$00,$00,$00,$00,"6F@",$00
        .byte "#",$0F,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,"G",$00,$00,$00
        .byte $01,"6",$22,$02,$00,$00,$00,$00,$00,$00,$00,$00,"}",$00,$00,$00
        .byte $12,$17,$1A,$01,$19,$02,$18,$00,$0E,$00,$00,$00,"5",$1C,"=:"
        .byte $0A,$0D,$06,$02,$0D,$06,$00,$00,$00,$00,$00,$00,$10,$00,$00,$00
        .byte "&3",$03,$02,$00,$00,$00,$00,$00,$00,$00,$00,$02,$00,$00,$00
        .byte $01,"9",$02,$00,$05,$02,$00,$00,$00,$00,$00,$00,"6F@",$00
        .byte $12,$0D,$0C,$01,$0C,$00,$0D,$00,$00,$00,$00,$00,";4",$1D,$00
        .byte $0A,$1C,$16,$02,$16,$00,$0A,$00,$00,$00,$00,$00,"7E7,"
        .byte $08,"9",$05,$00,$05,$02,$0E,$0C,$04,$00,$0B,$01,"75",$08,$07
        .byte "'",$14,$05,$04,$10,$02,$0E,$06,$00,$00,$00,$00,$06,$00,$00,$00
        .byte "%",$14,$05,$04,$10,$02,$0E,$06,$00,$00,$00,$00,$06,$00,$00,$00
        .byte $18,$0B,$0B,$01,$03,$00,$0B,$00,$00,$00,$00,$00,$1E,":5",$00
        .byte "'",$14,$10,$02,$0E,$01,$10,$00,$11,$00,$00,$00,"75@",$00
        .byte $12,"%$",$01,$22,$05,"$",$00,$00,$00,$00,$00,"5",$82,$00,$00
        .byte $06,$00,$13,$04,"$",$01,$00,$00,$00,$00,$00,$00,"!=",$00,$00
        .byte $12,"%$",$01,$22,$02,"8",$00,"-",$00,"$",$00,"557",$81
        .byte $0A,"%$",$02,"$",$00,$00,$00,$00,$00,$00,$00," 4",$00,$00
        .byte $16,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$22,$00,$00,$00
        .byte $1A,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,"A?",$00,$00
        .byte $0A,$0A,"&",$02,$19,$02,$00,$00,$00,$00,$00,$00,$1A,$00,$00,$00
        .byte $12,$0A,"&",$01,$1D,$05,")",$00,"&",$00,$00,$00,"#5;",$00
        .byte $07,$00,$03,$08,"&",$05,$03,$00,$00,$00,$00,$00,"o<",$00,$00
        .byte " ",$00,$03,$08,$03,$00,$1B,$02,$00,$00,$00,$00,"'<",$00,$00
        .byte "!",$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,"A",$00,$00,$00
        .byte "/",$00,$14,$01,$00,$00,$00,$00,$00,$00,$00,$00,"nqi",$00
        .byte "/",$00,$15,$01,$00,$00,$00,$00,$00,$00,$00,$00,"nqi",$00
        .byte $01,$22,$12,$04,$00,$00,$00,$00,$00,$00,$00,$00,"f",$00,$00,$00
        .byte $0A,"6",$22,$02,$00,$00,$00,$00,$00,$00,$00,$00,"3",$00,$00,$00
        .byte "3",$00,$19,$02,"+",$00,$12,$00,$19,$00,$00,$00,")>7",$00
        .byte $12,$17,$1A,$01,$1B,$02,$0E,$00,",",$00,$1B,$00,":57+"
        .byte "1",$00,$03,$08,$03,$00,$00,$00,$00,$00,$00,$00,"<",$01,"nk"
        .byte "'",$14,$11,$02,$00,$00,$00,$00,$00,$00,$00,$00,"@",$00,$00,$00
        .byte $01,$10,"#",$02,$13,$00,$00,$00,$00,$00,$00,$00,"F6@",$00
        .byte $07,$00,$03,$08,"&",$00,$05,$00,$03,$00,$19,$02,"7:",$1F,"<"
        .byte "-",$0B,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,"nr",$00,$00
        .byte "$",$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$01,"/",$00,$00
        .byte $01,"9",$04,$02,$03,$00,$00,$00,$00,$00,$00,$00,"6F@",$00
        .byte $08,"9",$05,$02,$0B,$01,$05,$00,$04,$00,$0E,$01,"75",$08,$00
        .byte "(&",$19,$02,$00,$00,$00,$00,$00,$00,$00,$00,$1A,"/",$00,$00
        .byte "('",$1B,$02,$00,$00,$00,$00,$00,$00,$00,$00,"|/",$00,$00
        .byte "*",$0D,$0C,$01,$0C,$00,$0D,$00,$00,$00,$00,$00,$03,";4",$00
        .byte "*",$0D,$06,$02,$00,$00,$00,$00,$00,$00,$00,$00,$03,$00,$00,$00
        .byte "**",$17,$01,$17,$00,$00,$00,$00,$00,$00,$00,"w;",$00,$00
        .byte "2",$00,$10,$02,$03,$08,$10,$00,$11,$00,$03,$00,"75",$05,"<"
        .byte $1B,$00,$1A,$04,$00,$0A,$00,$00,$00,$00,$00,$00,"{",$00,$00,$00
        .byte $1B,$00,$1A,$04,$00,$0B,$0A,$00,$00,$00,$00,$00,"6F@",$00
        .byte $08,$00,$0B,$06,$00,$00,$00,$00,$00,$00,$00,$00,"&",$00,$00,$00
        .byte ",",$00,"/",$03,$0B,$01,$0B,$00,$19,$00,$07,$00,$12,">:",$00
        .byte ",",$00,$0B,$01,$1A,$07,$0B,$00,$19,$00,$00,$00,$12,">B",$00
        .byte $1C,$11,$09,$03,$00,$00,$00,$00,$00,$00,$00,$00,"3",$00,$00,$00
        .byte $1C,$11,$0A,$03,$08,$09,"0",$00,$08,$00,$00,$00,"15:",$00
        .byte $1C,$11,$0A,$03,$0B,$08,$00,$00,$00,$00,$00,$00,$01,$00,$00,$00
        .byte $1C,$11,$0A,$03,$0A,$08,$0B,$00,"!",$00,"0",$00,"2:6;"
        .byte $1C,$11,$0A,$03,$09,$08,$0A,$00,"!",$00,"1",$00,"2:6;"
        .byte $1C,$11,$0A,$03,$08,$08,"1",$00,$09,$00,$00,$00,"15:",$00
        .byte "3",$00,$14,$01,$14,$00,$15,$00,$00,$00,$00,$00,"x",$0C,";4"
        .byte "3",$00,$15,$01,$00,$00,$00,$00,$00,$00,$00,$00,"x",$0D,"=",$00
        .byte $1B,$00,$1A,$07,$00,$00,$00,$00,$00,$00,$00,$00,"~",$00,$00,$00
        .byte $17,$00,$1D,$06,$00,$00,$00,$00,$00,$00,$00,$00,$01,$00,$00,$00
        .byte ",",$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$01,$00,$00,$00
        .byte $0E,$11,$09,$03,$00,$00,$00,$00,$00,$00,$00,$00,"y",$00,$00,$00
        .byte "-9",$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,"g",$00,$00,$00
        .byte $12,$17,$1A,$01,$18,$00,$1A,$00,$0D,$00,$00,$00,"5;4",$00
        .byte "-",$1E,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,"g",$00,$00,$00
        .byte "-",$15,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,"g",$00,$00,$00
        .byte "0",$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,"h",$00,$00,$00
        .byte $01,"9",$0B,$04,$1C,$00,$00,$00,$00,$00,$00,$00,"6F@",$00
        .byte "/",$00,$1A,$04,$00,$00,$00,$00,$00,$00,$00,$00,"nim",$00
        .byte "/",$00,$0B,$04,$00,$00,$00,$00,$00,$00,$00,$00,"ni",$00,$00
        .byte "/",$00,$13,$04,$00,$00,$00,$00,$00,$00,$00,$00,"ni",$00,$00
        .byte "/",$00,$17,$04,$00,$00,$00,$00,$00,$00,$00,$00,"nj",$00,$00
        .byte "/",$00,$0D,$04,$00,$00,$00,$00,$00,$00,$00,$00,"nm",$00,$00
        .byte "/",$00,$11,$04,$00,$00,$00,$00,$00,$00,$00,$00,"nm",$00,$00
        .byte "/",$00,$0F,$04,$00,$00,$00,$00,$00,$00,$00,$00,"nm",$00,$00
        .byte "/",$00,$15,$04,$00,$00,$00,$00,$00,$00,$00,$00,"ni",$00,$00
        .byte "/",$00,$08,$04,$00,$00,$00,$00,$00,$00,$00,$00,"nl",$00,$00
        .byte "%",$14,$0E,$01,$10,$02,$11,$00,$10,$00,$00,$00,"57@",$00
        .byte $01,"8",$11,$02,$06,$00,$00,$00,$00,$00,$00,$00,"68F@"
        .byte $0E,$11,$0A,$01,$0A,$00,$09,$00,$00,$00,$00,$00,";4",$0A,$00
        .byte $0E,$13,$09,$01,$09,$00,$0A,$00,$00,$00,$00,$00,";4",$09,$00
        .byte $0A,"3",$03,$02,$00,$00,$00,$00,$00,$00,$00,$00,$0B,"=",$00,$00
        .byte $01,$10,"4",$02,$18,$00,$00,$00,$00,$00,$00,$00,"6F@",$00
        .byte $0A,"1",$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,"no",$00,$00
        .byte $0E,$00,$1C,$01,$12,$05,$00,$00,$00,$00,$00,$00,$18,$00,$00,$00
        .byte "3",$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$01,$00,$00,$00
        .byte $17,$00,$1D,$01,$11,$07,$11,$00,$00,$00,$00,$00,"6z8@"
        .byte "/",$00,$01,$04,$00,$00,$00,$00,$00,$00,$00,$00,"ni",$00,$00
        .byte $18,$0B,$0B,$06,$00,$00,$00,$00,$00,$00,$00,$00,"&",$00,$00,$00
        .byte "/",$00,$14,$04,$00,$00,$00,$00,$00,$00,$00,$00,"ntg",$00
        .byte "-",$18,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,"A",$00,$00,$00
        .byte $01,$10,$04,$04,$05,$00,$00,$00,$00,$00,$00,$00,"6F@",$00
        .byte "/",$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$01,$00,$00,$00
        .byte $08,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$01,"/",$00,$00
        .byte $18,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,"p",$00,$00,$00
        .byte $FF

; Array NVS has dimensions 2 x 60 x 4
Array_NVS:
        .byte "AUT",$00,"GO",$00,$00,"*ENT*RUN*WAL*CLIJUM",$00,"BEA",$00,"CHO",$00,"*CUT"
        .byte "TAK",$00,"*GET*PIC*CATLIG",$00,"*TUR*LAM*BURDRO",$00,"*REL"
        .byte "*SPI*LEASTO",$00,"AWA",$00,"THR",$00,"TOS",$00,"QUI",$00,"SWI",$00,"RUB",$00
        .byte "LOO",$00
        .byte "*SHO*SEEDRA",$00,"SCO",$00,"INV",$00,"SAV",$00,"WAK",$00,"UNL",$00,"REA",$00
        .byte "OPE",$00
        .byte "ATT",$00,"*KILDRI",$00,"*EATBUN",$00,"FIN",$00,"*LOCHEL",$00,"SAY",$00,"WIN",$00
        .byte "DOO",$00,"SCR",$00,"*YEL*HOLNORTSOUTEASTWESTUP",$00,$00,"DOWN"
        .byte "ANY",$00,"NOR",$00,"SOU",$00,"EAS",$00,"WES",$00,"UP",$00,$00,"DOWNNET",$00
        .byte "FIS",$00,"AWA",$00
        .byte "MIR",$00,"AXE",$00,"AXE",$00,"WAT",$00,"BOT",$00,"GAM",$00,"HOL",$00,"LAM",$00
        .byte "*ON",$00,"OFF",$00
        .byte "DOO",$00,"MUD",$00,"*MEDBEE",$00,"SCO",$00,"GAS",$00,"FLI",$00,"EGG",$00,"OIL"
        .byte $00,"*SLI"
        .byte "KEY",$00,"HEL",$00,"BUN",$00,"INV",$00,"LED",$00,"THR",$00,"CRO",$00,"BRI",$00
        .byte "BEA",$00,"DRA",$00
        .byte "RUG",$00,"RUB",$00,"HON",$00,"FRU",$00,"OX",$00,$00,"RIN",$00,"CHI",$00,"*BIT"
        .byte "BRA",$00,"SIG",$00
        .byte "BLA",$00,"WEB",$00,"*WRISWA",$00,"LAV",$00,"ARO",$00,"HAL",$00,"TRE",$00,"*ST"
        .byte "UFIR",$00

; Array DIR has dimensions 6 x 8
Array_DIR:
        .byte "Norden",$00,$00,"Sueden",$00,$00,"Osten",$00,$00,$00,"Westen",$00,$00,"Hoch",$00
        .byte $00,$00,$00,"Runter",$00,$00

; Array RM has dimensions 34 x 6
Array_RM:
        .byte $00,$07,$0A,$01,$00,$18
        .byte $17,$01,$01,$19,$00,$00
        .byte $00,$00,$00,$00,$00,$01
        .byte $01,$01,$01,$01,$01,$04
        .byte $00,$00,$00,$00,$03,$05
        .byte $00,$00,$00,$00,$04,$00
        .byte $00,$00,$00,$00,$05,$07
        .byte $08,$09,$00,$1B,$06,$0C
        .byte $00,$07,$00,$00,$00,$00
        .byte $07,$00,$00,$00,$14,$00
        .byte $0B,$0A,$00,$01,$00,$1A
        .byte $0B,$0B,$17,$0B,$00,$00
        .byte $0D,$0F,$0F,$00,$00,$0D
        .byte $00,$00,$00,$0E,$0C,$00
        .byte $11,$0C,$0D,$10,$10,$11
        .byte $0C,$00,$0D,$0C,$0D,$00
        .byte $00,$11,$00,$00,$0E,$11
        .byte $11,$0C,$0C,$0F,$0E,$12
        .byte $00,$00,$00,$00,$11,$00
        .byte $00,$00,$00,$14,$00,$00
        .byte $00,$00,$00,$00,$00,$09
        .byte $00,$00,$00,$00,$00,$00
        .byte $00,$00,$00,$15,$00,$00
        .byte $0A,$01,$0A,$0B,$00,$00
        .byte $00,$00,$00,$00,$00,$00
        .byte $0B,$00,$01,$0B,$00,$00
        .byte $00,$00,$00,$00,$00,$00
        .byte $00,$00,$07,$00,$00,$00
        .byte $00,$00,$00,$00,$00,$0B
        .byte $00,$00,$00,$00,$00,$00
        .byte $00,$00,$00,$00,$00,$00
        .byte $00,$00,$00,$00,$00,$00
        .byte $00,$00,$00,$00,$00,$00
        .byte $00,$18,$0B,$18,$1C,$18


; String table RSS has length 34
Table_RSS:
        .word RSS00_Msg,RSS01_Msg,RSS02_Msg,RSS03_Msg,RSS04_Msg,RSS05_Msg
        .word RSS06_Msg,RSS07_Msg,RSS08_Msg,RSS09_Msg
        .word RSS10_Msg,RSS11_Msg,RSS12_Msg,RSS13_Msg,RSS14_Msg,RSS15_Msg
        .word RSS16_Msg,RSS17_Msg,RSS18_Msg,RSS19_Msg
        .word RSS20_Msg,RSS21_Msg,RSS22_Msg,RSS23_Msg,RSS24_Msg,RSS25_Msg
        .word RSS26_Msg,RSS27_Msg,RSS28_Msg,RSS29_Msg
        .word RSS30_Msg,RSS31_Msg,RSS32_Msg,RSS33_Msg
RSS00_Msg:
        .byte " ",$00
RSS01_Msg:
        .byte "*Ich bin in einem trostlosen Sumpf.",$00
RSS02_Msg:
        .byte "*Ich sitze im Wipfel einer hohen Zypresse.",$00
RSS03_Msg:
        .byte "*Ich bin in einem grossen, hohlen, feuchten Baumstumpf im Sumpf."
        .byte $00
RSS04_Msg:
        .byte "*Ich bin in einer Wurzelkammer unter dem Stumpf.",$00
RSS05_Msg:
        .byte "*Ich bin in einem halbdunklen Loch neben der Wurzelkammer.",$00
RSS06_Msg:
        .byte "*Ich bin in einem langen, abfallenden Gang.",$00
RSS07_Msg:
        .byte "*Ich bin in einer grossen Hoehle.",$00
RSS08_Msg:
        .byte "*Ich bin in einem grossen achteckigen Raum.",$00
RSS09_Msg:
        .byte "*Ich bin in einem koeniglichen Vorzimmer.",$00
RSS10_Msg:
        .byte "*Ich stehe am Ufer eines Sees.",$00
RSS11_Msg:
        .byte "*Ich bin in einem Wald.",$00
RSS12_Msg:
        .byte "*Ich bin in einem Labyrinth aus Gruben.",$00
RSS13_Msg:
        .byte "*Ich bin in einem Labyrinth aus Gruben.",$00
RSS14_Msg:
        .byte "*Ich bin in einem Labyrinth aus Gruben.",$00
RSS15_Msg:
        .byte "*Ich bin in einem Labyrinth aus Gruben.",$00
RSS16_Msg:
        .byte "*Ich bin in einem Labyrinth aus Gruben.",$00
RSS17_Msg:
        .byte "*Ich bin in einem Labyrinth aus Gruben.",$00
RSS18_Msg:
        .byte "*Ich bin am Grund einer Schlucht.  Ueber mir sind 2 Simse. Einer"
        .byte " hat ein",$0D,$0A,"zugemauertes Fenster.",$00
RSS19_Msg:
        .byte "*Ich stehe auf einem schmalen Sims ueber einer Schlucht. Auf der"
        .byte " anderen Seite",$0D,$0A,"ist ein ",$1B,"[1mThron",$1B,"[0msaal.",$00
RSS20_Msg:
        .byte "*Ich bin in einem koeniglichen Gemach.",$00
RSS21_Msg:
        .byte "*Ich stehe auf einem schmalen Sims am Thronsaal.",$0D,$0A,"Auf der anderen Se"
        .byte "ite der Schlucht ist ein weiterer Sims.",$00
RSS22_Msg:
        .byte "*Ich bin in einem Thronsaal.",$00
RSS23_Msg:
        .byte "*Ich bin auf einer sonnigen Wiese.",$00
RSS24_Msg:
        .byte "*",$1B,"[1mIch glaube, ich stecke in echten Schwierigkeiten.  Hier ist e"
        .byte "in Kerl mit",$0D,$0A,"einer Mistgabel!",$1B,"[0m",$00
RSS25_Msg:
        .byte "*Ich bin in einem versteckten Hain.",$00
RSS26_Msg:
        .byte "*Ich bin in einem Treibsand-Moor.",$00
RSS27_Msg:
        .byte "*Ich bin im RAM-Speicher eines IBM-PC.  Ich bin falsch abgebogen"
        .byte "!",$00
RSS28_Msg:
        .byte "*Ich sitze auf einem Ast im Wipfel einer alten Eiche.",$0D,$0A,"Im Osten sehe"
        .byte " ich eine Wiese hinter einem See.",$00
RSS29_Msg:
        .byte " ",$00
RSS30_Msg:
        .byte " ",$00
RSS31_Msg:
        .byte " ",$00
RSS32_Msg:
        .byte " ",$00
RSS33_Msg:
        .byte "*Ich bin in einem grossen, nebligen Raum mit seltsamen Buchstabe"
        .byte "n ueber den",$0D,$0A,"Ausgaengen.",$00


; String table MSS has length 81
Table_MSS:
        .word MSS00_Msg,MSS01_Msg,MSS02_Msg,MSS03_Msg,MSS04_Msg,MSS05_Msg
        .word MSS06_Msg,MSS07_Msg,MSS08_Msg,MSS09_Msg
        .word MSS10_Msg,MSS11_Msg,MSS12_Msg,MSS13_Msg,MSS14_Msg,MSS15_Msg
        .word MSS16_Msg,MSS17_Msg,MSS18_Msg,MSS19_Msg
        .word MSS20_Msg,MSS21_Msg,MSS22_Msg,MSS23_Msg,MSS24_Msg,MSS25_Msg
        .word MSS26_Msg,MSS27_Msg,MSS28_Msg,MSS29_Msg
        .word MSS30_Msg,MSS31_Msg,MSS32_Msg,MSS33_Msg,MSS34_Msg,MSS35_Msg
        .word MSS36_Msg,MSS37_Msg,MSS38_Msg,MSS39_Msg
        .word MSS40_Msg,MSS41_Msg,MSS42_Msg,MSS43_Msg,MSS44_Msg,MSS45_Msg
        .word MSS46_Msg,MSS47_Msg,MSS48_Msg,MSS49_Msg
        .word MSS50_Msg,MSS51_Msg,MSS52_Msg,MSS53_Msg,MSS54_Msg,MSS55_Msg
        .word MSS56_Msg,MSS57_Msg,MSS58_Msg,MSS59_Msg
        .word MSS60_Msg,MSS61_Msg,MSS62_Msg,MSS63_Msg,MSS64_Msg,MSS65_Msg
        .word MSS66_Msg,MSS67_Msg,MSS68_Msg,MSS69_Msg
        .word MSS70_Msg,MSS71_Msg,MSS72_Msg,MSS73_Msg,MSS74_Msg,MSS75_Msg
        .word MSS76_Msg,MSS77_Msg,MSS78_Msg,MSS79_Msg
        .word MSS80_Msg
MSS00_Msg:
        .byte " ",$00
MSS01_Msg:
        .byte "Nichts passiert...",$00
MSS02_Msg:
        .byte $1B,"[1mIch betrachte aufmerksam das feine Muster des Netzes und sehe"
        .byte " ueberrascht",$0D,$0A,"die Worte: ",$1B,"[36mFAELLE IHN!",$1B,"[0m",$00
MSS03_Msg:
        .byte $1B,"[1mGluck gluck gluck. Mir war gar nicht klar, wie durstig ich wa"
        .byte "r!",$1B,"[0m",$00
MSS04_Msg:
        .byte $1B,"[1mDer Drache schnaubt und grollt, er riecht etwas Widerliches. "
        .byte "Er verzieht das",$0D,$0A,"Gesicht, oeffnet die Augen, sieht mich direkt an un"
        .byte "d greift an!",$1B,"[0m",$00
MSS05_Msg:
        .byte $1B,"[1mIch schleudere die Axt auf die Tuer, und die wirbelnde Klinge"
        .byte " kracht in das",$0D,$0A,"Schloss und zertruemmert es. Die Tuer schwingt auf.",$1B
        .byte "[0m",$00
MSS06_Msg:
        .byte $1B,"[1mIch ziehe am Griff, aber es hilft nichts; die Tuer ist mit ei"
        .byte "nem",$0D,$0A,"Vorhaengeschloss gesichert.",$1B,"[0m",$00
MSS07_Msg:
        .byte $1B,"[1mIch sah etwas aufblitzen, als die Baumkrone zu Boden krachte."
        .byte " Etwas ist",$0D,$0A,"in den Aesten verloren gegangen.",$1B,"[0m",$00
MSS08_Msg:
        .byte $1B,"[1mIch schwinge die Axt wieder und wieder. Hack! Hack! Hack! Nac"
        .byte "h ein paar",$0D,$0A,"Minuten kippt der riesige Baum um. BAUM FAELLT...",$1B
        .byte "[0m",$00
MSS09_Msg:
        .byte $1B,"[1mEin kurzes Pusten loescht die Lampe.",$1B,"[0m",$00
MSS10_Msg:
        .byte $1B,"[1mDie Lampe springt an und taucht den Raum in ein sanftes, warm"
        .byte "es Licht.",$1B,"[0m",$00
MSS11_Msg:
        .byte $1B,"[1mAls ich das Netz einsammle, schiesst die Spinne herbei und be"
        .byte "isst mich in",$0D,$0A,"die Hand!",$1B,"[0m",$00
MSS12_Msg:
        .byte $1B,"[1;31mMeine Milbenbisse haben sich jetzt entzuendet.",$1B,"[0m",$00
MSS13_Msg:
        .byte $1B,"[1;31mDie Milbenbisse haben meinen ganzen Koerper verfaulen lass"
        .byte "en.",$1B,"[0m",$00
MSS14_Msg:
        .byte $1B,"[1mDer Baer trottet zum Honig, schlabbert ihn gierig auf",$0D,$0A,"und sc"
        .byte "hlaeft dann ein.",$1B,"[0m",$00
MSS15_Msg:
        .byte $1B,"[1;31mDie Bienen summen laut, umschwirren mich wuetend und fange"
        .byte "n an, mich",$0D,$0A,"ueberall zu stechen...",$1B,"[0m",$00
MSS16_Msg:
        .byte $1B,"[1mIch habe kein Gefaess, in das ich es tun kann!",$1B,"[0m",$00
MSS17_Msg:
        .byte $1B,"[1mMir faellt gerade auf, dass das Summen aufgehoert hat. Die Bi"
        .byte "enen sind",$0D,$0A,"alle in der Flasche erstickt.",$1B,"[0m",$00
MSS18_Msg:
        .byte $1B,"[1mIch spreche das ",$1B,"[35mZauber",$1B,"[37mwort, und mir wird schwind"
        .byte "lig. Die Welt dreht sich",$0D,$0A,"um mich, und ich schliesse die Augen. Nach"
        .byte " ein paar ruhigen Atemzuegen oeffne",$0D,$0A,"ich sie und stelle fest, dass i"
        .byte "ch woanders bin.",$1B,"[0m",$00
MSS19_Msg:
        .byte $1B,"[1mIch habe nichts, womit ich das Gas anzuenden kann!",$1B,"[0m",$00
MSS20_Msg:
        .byte $1B,"[1mDer Gasschlauch explodiert mit einem lauten KNALL! Langsam le"
        .byte "gt sich eine",$0D,$0A,"Staubwolke.",$1B,"[0m",$00
MSS21_Msg:
        .byte $1B,"[1;31mDer Gasschlauch explodiert heftig in meinen Haenden und wi"
        .byte "rft mich nach",$0D,$0A,"hinten. Ich schlage mit dem Kopf irgendwo auf.",$1B
        .byte "[0m",$00
MSS22_Msg:
        .byte $1B,"[1mEine unheimliche blaue Flamme leuchtet ein paar Sekunden und "
        .byte "erlischt. Das",$0D,$0A,"war huebsch, hat dir aber nicht viel geholfen.",$1B
        .byte "[0m",$00
MSS23_Msg:
        .byte $1B,"[1mFffffffff. Das ganze Sumpfgas entweicht aus dem Weinschlauch."
        .byte $1B,"[0m",$00
MSS24_Msg:
        .byte $1B,"[1mIch glaube nicht, dass das brennt.",$1B,"[0m",$00
MSS25_Msg:
        .byte $1B,"[1mWie soll ich denn ueber die Schlucht kommen? Springen?!",$1B,"[0m",$00
MSS26_Msg:
        .byte $1B,"[1mEhrlich gesagt habe ich dafuer zu viel Angst vor dem Baeren. "
        .byte "Ich muss ihn",$0D,$0A,"erst hier wegbekommen.",$1B,"[0m",$00
MSS27_Msg:
        .byte $1B,"[1mVerschwende keinen ",$1B,"[33m*HONIG*",$1B,"[37m.  Werde lieber wueten"
        .byte "d.  Ver-DAMM-te ",$1B,"[31mLava",$1B,"[37m!",$1B,"[0m",$00
MSS28_Msg:
        .byte $1B,"[1mDie Bienen entkommen laut summend aus der Flasche. Der Baer h"
        .byte "oert sie, sieht",$0D,$0A,"mich wuetend an und ",$1B,"[31mstuermt auf mich los"
        .byte $1B,"[37m!",$1B,"[0m",$00
MSS29_Msg:
        .byte $1B,"[1mIch giesse die Flasche aus, ihr Inhalt versickert im Boden.",$1B,"[0m",$00
MSS30_Msg:
        .byte $1B,"[36mSag mir mit nur einem Wort, auf was ich die Axt werfen soll."
        .byte $1B,"[0m",$00
MSS31_Msg:
        .byte $1B,"[1mIch schleudere die Axt wirbelnd auf den Baeren, aber er weich"
        .byte "t zur Seite aus,",$0D,$0A,"und dann hoere ich ein KLIRREN! Oh nein, etwas ist"
        .byte " zerbrochen.",$1B,"[0m",$00
MSS32_Msg:
        .byte $1B,"[1mIch raffe einen Arm voll Ziegel zusammen und aechze unter der"
        .byte " Last. Die sind",$0D,$0A,"schwer!",$1B,"[0m",$00
MSS33_Msg:
        .byte $1B,"[1mMit aller Kraft springe ich heldenhaft vom Sims, aber ich tra"
        .byte "ge zu viel",$0D,$0A,"Gewicht, schaffe es nicht hinueber und stuerze in die Sc"
        .byte "hlucht.",$1B,"[0m",$00
MSS34_Msg:
        .byte "Um das Spiel zu beenden, sage -",$1B,"[1mENDE",$1B,"[0m-",$00
MSS35_Msg:
        .byte $1B,"[1;31mDer Spiegel rutscht mir aus den Haenden, faellt auf den Bo"
        .byte "den und",$0D,$0A,"zerspringt in tausend Stuecke.",$1B,"[0m",$00
MSS36_Msg:
        .byte $1B,"[1mDer Spiegel rutscht mir aus den Haenden, landet aber wie durc"
        .byte "h ein Wunder",$0D,$0A,"weich auf dem Teppich. Dann beginnt er zu leuchten, un"
        .byte "d eine Botschaft",$0D,$0A,"erscheint: ",$1B,"[33mDRACHE STICHE",$1B,"[0m",$00
MSS37_Msg:
        .byte $1B,"[1;31mDu hast *ALLE* Schaetze verloren.",$1B,"[0m",$00
MSS38_Msg:
        .byte $1B,"[1mIch habe die Axt nicht bei mir. Versuche 'INVENTAR'!",$1B,"[0m",$00
MSS39_Msg:
        .byte $1B,"[1mDie Axt prallt wild von der dicken Haut des Drachen ab.",$0D,$0A,"Der "
        .byte "Drache wacht nicht einmal auf.",$1B,"[0m",$00
MSS40_Msg:
        .byte $1B,"[1mDer verkrustete Schlamm ist getrocknet und von meinem Arm abg"
        .byte "efallen.",$1B,"[0m",$00
MSS41_Msg:
        .byte $1B,"[1mAls ich schreie, dreht sich der Baer mit erschrockener Miene "
        .byte "zu mir um.",$0D,$0A,"Dabei verliert er das Gleichgewicht und stuerzt vom Sims"
        .byte "!",$1B,"[0m",$00
MSS42_Msg:
        .byte $1B,"[1mDie Botschaft verblasst nach ein paar Sekunden. Ich verstehe "
        .byte "nicht, was",$0D,$0A,"das bedeutet, aber ich hoffe, du schon!",$1B,"[0m",$00
MSS43_Msg:
        .byte $1B,"[1mDie Bienen umschwirren den Drachen, der von dem unablaessigen"
        .byte " Summen aufwacht",$0D,$0A,"und davonfliegt...",$1B,"[0m",$00
MSS44_Msg:
        .byte $1B,"[1mDas magische Oel hat eine ",$1B,"[33mZauberlampe",$1B,"[37m angezogen,"
        .byte " die in deinen Haenden",$0D,$0A,"erscheint. Die Lampe ist jetzt voll Oel und "
        .byte "brennt mit blauer Flamme.",$1B,"[0m",$00
MSS45_Msg:
        .byte $1B,"[1;31mArgh! Mich haben Milben gebissen! Ich hasse diese Viecher."
        .byte " Das kann nicht",$0D,$0A,"gut sein.",$1B,"[0m",$00
MSS46_Msg:
        .byte $1B,"[1mEs sieht genau so aus, wie ich es erwartet habe. Vielleicht s"
        .byte "ollte ich",$0D,$0A,"dorthin gehen?",$1B,"[0m",$00
MSS47_Msg:
        .byte $1B,"[1mVielleicht, wenn ich etwas werfe?...",$1B,"[0m",$00
MSS48_Msg:
        .byte $1B,"[1;31mDer arme Fisch liegt ohne Wasser auf dem Trockenen und ist"
        .byte " jetzt gestorben.",$0D,$0A,"So ein Pech.",$1B,"[0m",$00
MSS49_Msg:
        .byte $1B,"[1mEin leuchtender Dschinn erscheint, ",$1B,"[33mlaesst etwas Glaenzendes"
        .byte " fallen",$1B,"[37m und",$0D,$0A,"verschwindet wieder.",$1B,"[0m",$00
MSS50_Msg:
        .byte $1B,"[1mEin Dschinn erscheint und sagt: ",$22,$1B,"[31mMann, bist du gierig!",$1B
        .byte "[37m",$22," Er nimmt etwas",$0D,$0A,"und verschwindet!",$1B,"[0m",$00
MSS51_Msg:
        .byte $1B,"[1mNEIN!  Das ist zu ",$1B,"[31mheiss",$1B,"[0m",$00
MSS52_Msg:
        .byte $1B,"[1mVon hier unten komme ich auf keinen Fall zu den Simsen hinauf"
        .byte ".",$1B,"[0m",$00
MSS53_Msg:
        .byte $1B,"[1mVersuch es im Sumpf.",$1B,"[0m",$00
MSS54_Msg:
        .byte $1B,"[1mBenutze nicht das Verb 'sage'. Gib mir einfach nur ein Wort.",$1B,"[0m"
        .byte $00
MSS55_Msg:
        .byte $1B,"[1mVersuche:  SCHAU,SPRING,SCHWIMM,KLETTER,WIRF,FINDE,GEH,NIMM,I"
        .byte "NVENTAR,PUNKTE,HILFE.",$1B,"[0m",$00
MSS56_Msg:
        .byte $1B,"[1mNur 3 Dinge wecken den Drachen. Eines davon ist ",$1B,"[31mgefaehrlich"
        .byte $1B,"[37m!",$1B,"[0m",$00
MSS57_Msg:
        .byte "Wenn du einen Tipp brauchst, versuche '",$1B,"[1mHILFE",$1B,"[0m'.",$00
MSS58_Msg:
        .byte $1B,"[1mLies das Schild auf der Wiese!",$1B,"[0m",$00
MSS59_Msg:
        .byte $1B,"[1mHier brauchst du vielleicht ",$1B,"[35mZauber",$1B,"[37mworte.",$1B,"["
        .byte "0m",$00
MSS60_Msg:
        .byte $1B,"[1mEine laute, tiefe Stimme droehnt von ueberall her und sagt:",$1B,"[0m",$00
MSS61_Msg:
        .byte $1B,"[1mBITTE LASS ES IN RUHE!",$1B,"[0m",$00
MSS62_Msg:
        .byte $1B,"[1mIch halte es fuer keine gute Idee, das zu werfen.",$1B,"[0m",$00
MSS63_Msg:
        .byte $1B,"[1mMedizin hilft gegen Bisse.",$1B,"[0m",$00
MSS64_Msg:
        .byte $1B,"[1mTut mir leid, aber ich kann es hier nirgends finden.",$1B,"[0m",$00
MSS65_Msg:
        .byte "Schaetze haben einen ",$1B,"[1;33m*",$1B,"[0m im Namen.  Sage '",$1B,"[1mPUNK"
        .byte "TE",$1B,"[0m'",$00
MSS66_Msg:
        .byte $1B,"[1mSPRENGE ES",$1B,"[0m",$00
MSS67_Msg:
        .byte $1B,"[1mDer ",$1B,"[33mgoldene Fisch",$1B,"[37m windet sich aus deinen Haenden"
        .byte " und gleitet zurueck in",$0D,$0A,"den See.",$1B,"[0m",$00
MSS68_Msg:
        .byte $1B,"[1mIgitt. Die glitschige Pampe stinkt zum Himmel. Aber sie in di"
        .byte "e Milbenbisse",$0D,$0A,"zu reiben tut gut.",$1B,"[0m",$00
MSS69_Msg:
        .byte $1B,"[1mDas schmeckt koestlich! Aber jetzt, wo es weg ist, fehlt es m"
        .byte "ir. Vielleicht",$0D,$0A,"war das keine so gute Idee.",$1B,"[0m",$00
MSS70_Msg:
        .byte $1B,"[1mArgh! Diese Milbenbisse jucken wie verrueckt! Kratzen tut ein"
        .byte " paar Sekunden",$0D,$0A,"gut, aber dann werden sie ",$1B,"[31mnoch schlimmer",$1B
        .byte "[37m.",$1B,"[0m",$00
MSS71_Msg:
        .byte $1B,"[1mDie Lampe brennt schon.",$1B,"[0m",$00
MSS72_Msg:
        .byte $1B,"[1mDer dicke Perserteppich rollt sich aus, und ich huepfe darauf"
        .byte ". Ich denke nur",$0D,$0A,"an das ",$1B,"[35mZauber",$1B,"[37mwort, da hebt er"
        .byte " mich hoch und fliegt davon...",$1B,"[0m",$00
MSS73_Msg:
        .byte $1B,"[1mIch schwimme in den See hinaus, aber ich trage zu viel und ",$1B,"[31m"
        .byte "gehe unter",$1B,"[37m, also",$0D,$0A,"schwimme ich zurueck ans Ufer.",$1B,"[0"
        .byte "m",$00
MSS74_Msg:
        .byte $1B,"[1mIch bin nicht sicher, ob es eine gute Idee ist, den Drachen a"
        .byte "nzugreifen.",$1B,"[0m",$00
MSS75_Msg:
        .byte $1B,"[1mIch gehe nicht in die ",$1B,"[31mLava",$1B,"[37m! Geh du doch in die ",$1B
        .byte "[31mLava",$1B,"[37m! Viel zu heiss.",$1B,"[0m",$00
MSS76_Msg:
        .byte $1B,"[1mIch sehe hier nichts, wo man schwimmen koennte.",$1B,"[0m",$00
MSS77_Msg:
        .byte $1B,"[1mIch halte den leeren Schlauch ueber den blubbernden Sumpf, zi"
        .byte "ehe ihn auf und",$0D,$0A,"sauge das Gas hinein.",$1B,"[0m",$00
MSS78_Msg:
        .byte $1B,"[1mIch locke ein paar Bienen in die leere Flasche, ohne gestoche"
        .byte "n zu werden!",$1B,"[0m",$00
MSS79_Msg:
        .byte $1B,"[1mIch wuchte die Ziegel zur ",$1B,"[31mLava",$1B,"[37m, sie fallen hinei"
        .byte "n, bilden einen Behelfsdamm",$0D,$0A,"und stoppen den ",$1B,"[31mLava",$1B,"["
        .byte "37mstrom.",$00
MSS80_Msg:
        .byte $1B,"[1mOK, abgelegt.",$1B,"[0m",$0D,$0A,$00

; String table IAS has length 61
Table_IAS:
        .word IAS00_Msg,IAS01_Msg,IAS02_Msg,IAS03_Msg,IAS04_Msg,IAS05_Msg
        .word IAS06_Msg,IAS07_Msg,IAS08_Msg,IAS09_Msg
        .word IAS10_Msg,IAS11_Msg,IAS12_Msg,IAS13_Msg,IAS14_Msg,IAS15_Msg
        .word IAS16_Msg,IAS17_Msg,IAS18_Msg,IAS19_Msg
        .word IAS20_Msg,IAS21_Msg,IAS22_Msg,IAS23_Msg,IAS24_Msg,IAS25_Msg
        .word IAS26_Msg,IAS27_Msg,IAS28_Msg,IAS29_Msg
        .word IAS30_Msg,IAS31_Msg,IAS32_Msg,IAS33_Msg,IAS34_Msg,IAS35_Msg
        .word IAS36_Msg,IAS37_Msg,IAS38_Msg,IAS39_Msg
        .word IAS40_Msg,IAS41_Msg,IAS42_Msg,IAS43_Msg,IAS44_Msg,IAS45_Msg
        .word IAS46_Msg,IAS47_Msg,IAS48_Msg,IAS49_Msg
        .word IAS50_Msg,IAS51_Msg,IAS52_Msg,IAS53_Msg,IAS54_Msg,IAS55_Msg
        .word IAS56_Msg,IAS57_Msg,IAS58_Msg,IAS59_Msg
        .word IAS60_Msg
IAS00_Msg:
        .byte " ",$00
IAS01_Msg:
        .byte "Dunkles Loch",$00
IAS02_Msg:
        .byte "*",$1B,"[1;31mTOPF VOLL RUBINE",$1B,"[0m*/RUB/",$00
IAS03_Msg:
        .byte "Spinnennetz mit einer Schrift darin.",$00
IAS04_Msg:
        .byte "Hohler ",$1B,"[1mStumpf",$1B,"[0m und Reste eines gefaellten Baums.",$00
IAS05_Msg:
        .byte "Zypresse",$00
IAS06_Msg:
        .byte "Wasser",$00
IAS07_Msg:
        .byte "Uebel riechender Schlamm/MUD/",$00
IAS08_Msg:
        .byte "*",$1B,"[1;33mGOLDENER FISCH",$1B,"[0m*/FIS/",$00
IAS09_Msg:
        .byte "Messinglampe (",$1B,"[33mbrennt",$1B,"[0m)/LAM/",$00
IAS10_Msg:
        .byte "Altmodische Messinglampe/LAM/",$00
IAS11_Msg:
        .byte "Axt (rostig, mit einem ",$1B,"[35mZauber",$1B,"[37mwort darauf: ",$1B,"[1mBUN"
        .byte "YON",$1B,"[0m)/AXE/",$00
IAS12_Msg:
        .byte "Flasche (mit Wasser gefuellt)/BOT/",$00
IAS13_Msg:
        .byte "Leere Flasche/BOT/",$00
IAS14_Msg:
        .byte "Schluesselbund mit Dietrichen/KEY/",$00
IAS15_Msg:
        .byte "Schild: SCHAETZE HIER ABLEGEN (sage '",$1B,"[1mPUNKTE",$1B,"[0m')",$00
IAS16_Msg:
        .byte "Tuer (verschlossen)",$00
IAS17_Msg:
        .byte "Tuer (offen, dahinter ein ",$1B,"[1mGang",$1B,"[0m)",$00
IAS18_Msg:
        .byte "Sumpfgas",$00
IAS19_Msg:
        .byte "*",$1B,"[1;33mGOLDENES NETZ",$1B,"[0m*/NET/",$00
IAS20_Msg:
        .byte $1B,"[1;31mMilbenbisse",$1B,"[0m",$00
IAS21_Msg:
        .byte $1B,"[1;31mEntzuendete Milbenbisse",$1B,"[0m",$00
IAS22_Msg:
        .byte "Treibender Fleck aus oeligem Schleim",$00
IAS23_Msg:
        .byte "*",$1B,"[1;33mKOENIGLICHER HONIG",$1B,"[0m*/HON/",$00
IAS24_Msg:
        .byte "Grosse afrikanische Bienen",$00
IAS25_Msg:
        .byte "Duenner Schwarzbaer",$00
IAS26_Msg:
        .byte "Flasche (darin summen Bienen)/BOT/",$00
IAS27_Msg:
        .byte "Grosser schlafender Drache",$00
IAS28_Msg:
        .byte "Feuerzeug aus Stein und Stahl/FLI/",$00
IAS29_Msg:
        .byte "*",$1B,"[1;34mDICKER PERSERTEPPICH",$1B,"[0m*/RUG/",$00
IAS30_Msg:
        .byte "Schild: ",$1B,"[35mZAUBER",$1B,"[37mWORT IST ",$1B,"[1mAWAY",$1B,"[0m. SCHAU "
        .byte "LA -(Rest des Schilds fehlt)",$00
IAS31_Msg:
        .byte "Weinschlauch (prall voll Sumpfgas)/BLA/",$00
IAS32_Msg:
        .byte "Zugemauertes Fenster",$00
IAS33_Msg:
        .byte "Schild: MANCHMAL IST SCHLAMM GUT, MANCHMAL...",$00
IAS34_Msg:
        .byte "Strom aus ",$1B,"[31mLava",$1B,"[0m",$00
IAS35_Msg:
        .byte "Zugemauertes Fenster, in dessen Mitte ein Loch gesprengt ist;",$0D,$0A,"dahin"
        .byte "ter ein schmaler ",$1B,"[1;37mSims",$1B,"[0m",$00
IAS36_Msg:
        .byte "Lose Ziegelsteine",$00
IAS37_Msg:
        .byte "*",$1B,"[1;33mGOLDENE KRONE",$1B,"[0m*/CRO/",$00
IAS38_Msg:
        .byte "*",$1B,"[1mZAUBERSPIEGEL",$1B,"[0m*/MIR/",$00
IAS39_Msg:
        .byte "Duenner Schwarzbaer (schlaeft)",$00
IAS40_Msg:
        .byte "Leerer Weinschlauch/BLA/",$00
IAS41_Msg:
        .byte "Glasscherben",$00
IAS42_Msg:
        .byte $1B,"[1;31mMilben",$1B,"[0m/CHI/",$00
IAS43_Msg:
        .byte "Duenner Schwarzbaer (tot)",$00
IAS44_Msg:
        .byte "*",$1B,"[1mDRACHENEIER",$1B,"[0m* (sehr selten)/EGG/",$00
IAS45_Msg:
        .byte "Behelfsdamm aus einem Haufen Ziegel, der die ",$1B,"[31mLava",$1B,"[0m aufhae"
        .byte "lt.",$00
IAS46_Msg:
        .byte "*",$1B,"[1;32mJUWELENFRUCHT",$1B,"[0m*/FRU/",$00
IAS47_Msg:
        .byte "*",$1B,"[1;34mKLEINE STATUE EINES BLAUEN OCHSEN",$1B,"[0m*/OX/",$00
IAS48_Msg:
        .byte "*",$1B,"[1mDIAMANTRING",$1B,"[0m*/RIN/",$00
IAS49_Msg:
        .byte "*",$1B,"[1mDIAMANTARMBAND",$1B,"[0m*/BRA/",$00
IAS50_Msg:
        .byte "Kunstvolle Felsgravur mit der Botschaft: ALADIN WAR HIER",$00
IAS51_Msg:
        .byte "Schild: VORHOELLE.  FINDE DEN RICHTIGEN AUSGANG UND LEBE WIEDER!"
        .byte $00
IAS52_Msg:
        .byte "Rauchendes Loch.  Drachenstuecke und Blut.",$00
IAS53_Msg:
        .byte "Schild: SCHWIMMEN VERBOTEN",$00
IAS54_Msg:
        .byte "Pfeil (zeigt nach unten)",$00
IAS55_Msg:
        .byte "Toter goldener Fisch/FIS/",$00
IAS56_Msg:
        .byte "*",$1B,"[1;31mFEUERSTEIN",$1B,"[0m* (jetzt kalt)/FIR/",$00
IAS57_Msg:
        .byte "Schild: PAULS PLATZ",$00
IAS58_Msg:
        .byte "Baeume",$00
IAS59_Msg:
        .byte " ",$00
IAS60_Msg:
        .byte " ",$00


; Array I2 has length 61
Array_I2:
        .byte $00,$04,$04,$02,$00,$01,$0A,$01,$0A,$00
        .byte $03,$0A,$03,$00,$02,$03,$05,$00,$01,$12
        .byte $00,$00,$01,$08,$08,$15,$00,$17,$0D,$11
        .byte $12,$00,$14,$17,$12,$00,$00,$16,$15,$00
        .byte $09,$00,$01,$00,$00,$00,$19,$1A,$00,$00
        .byte $0E,"!",$00,$0A,$11,$00,$00,$19,$0B,$00
        .byte $00



; ---- Wortlisten des deutschen Parsers (Eintrag: 7 Zeichen + Nummer) ----
VerbTab:
        .byte "GEH",0,0,0,0,1
        .byte "LAUF",0,0,0,1
        .byte "RENN",0,0,0,1
        .byte "KLETTER",1
        .byte "BETRET",0,1
        .byte "STEIG",0,0,1
        .byte "KRIECH",0,1
        .byte "SPRING",0,6
        .byte "HUEPF",0,0,6
        .byte "BAER",0,0,0,7
        .byte "HACK",0,0,0,8
        .byte "FAELL",0,0,8
        .byte "SCHNEID",8
        .byte "SAEG",0,0,0,8
        .byte "NIMM",0,0,0,10
        .byte "NEHM",0,0,0,10
        .byte "HOL",0,0,0,0,10
        .byte "GREIF",0,0,10
        .byte "FANG",0,0,0,10
        .byte "HEB",0,0,0,0,10
        .byte "PACK",0,0,0,10
        .byte "SAMMEL",0,10
        .byte "ZUEND",0,0,14
        .byte "ANZUEND",14
        .byte "ENTZUEN",14
        .byte "LAMPE",0,0,14
        .byte "LICHT",0,0,14
        .byte "BRENN",0,0,14
        .byte "MACH",0,0,0,14
        .byte "SCHALT",0,14
        .byte "LEG",0,0,0,0,18
        .byte "ABLEG",0,0,18
        .byte "LASS",0,0,0,18
        .byte "LEER",0,0,0,18
        .byte "SCHUETT",18
        .byte "GIESS",0,0,18
        .byte "STELL",0,0,18
        .byte "STOP",0,0,0,22
        .byte "HALT",0,0,0,22
        .byte "AWAY",0,0,0,23
        .byte "WIRF",0,0,0,24
        .byte "WERF",0,0,0,24
        .byte "SCHLEUD",25
        .byte "ENDE",0,0,0,26
        .byte "BEEND",0,0,26
        .byte "QUIT",0,0,0,26
        .byte "SCHLUSS",26
        .byte "AUFHOER",26
        .byte "SCHWIMM",27
        .byte "BADE",0,0,0,27
        .byte "REIB",0,0,0,28
        .byte "RUBBEL",0,28
        .byte "POLIER",0,28
        .byte "SCHAU",0,0,29
        .byte "SIEH",0,0,0,29
        .byte "SEH",0,0,0,0,29
        .byte "GUCK",0,0,0,29
        .byte "UNTERSU",29
        .byte "BETRACH",29
        .byte "UMSEH",0,0,29
        .byte "DRACHE",0,32
        .byte "PUNKT",0,0,33
        .byte "SCORE",0,0,33
        .byte "STAND",0,0,33
        .byte "WERTUNG",33
        .byte "INVENT",0,34
        .byte "I=",0,0,0,0,0,34
        .byte "SPEICHE",35
        .byte "SICHER",0,35
        .byte "SAVE",0,0,0,35
        .byte "WECK",0,0,0,36
        .byte "WEKK",0,0,0,36
        .byte "AUFSCHL",37
        .byte "SCHLIES",37
        .byte "ENTRIEG",37
        .byte "LIES",0,0,0,38
        .byte "LESE",0,0,0,38
        .byte "OEFFN",0,0,39
        .byte "ANGREIF",40
        .byte "ATTACK",0,40
        .byte "TOET",0,0,0,40
        .byte "KAEMPF",0,40
        .byte "SCHLAG",0,40
        .byte "ERSCHLA",40
        .byte "TRINK",0,0,42
        .byte "ISS",0,0,0,0,42
        .byte "ESSE",0,0,0,42
        .byte "FRISS",0,0,42
        .byte "BUNYON",0,44
        .byte "FIND",0,0,0,45
        .byte "SUCH",0,0,0,45
        .byte "WO=",0,0,0,0,45
        .byte "HILF",0,0,0,47
        .byte "HELP",0,0,0,47
        .byte "SAG",0,0,0,0,48
        .byte "SPRICH",0,48
        .byte "FENSTER",49
        .byte "TUER",0,0,0,50
        .byte "TUR=",0,0,0,50
        .byte "SCHREI",0,51
        .byte "RUF",0,0,0,0,51
        .byte "BRUELL",0,51
        .byte "KREISCH",51
        .byte "NORD",0,0,0,54
        .byte "N=",0,0,0,0,0,54
        .byte "SUED",0,0,0,55
        .byte "S=",0,0,0,0,0,55
        .byte "OST",0,0,0,0,56
        .byte "O=",0,0,0,0,0,56
        .byte "WEST",0,0,0,57
        .byte "W=",0,0,0,0,0,57
        .byte "HOCH",0,0,0,58
        .byte "RAUF",0,0,0,58
        .byte "HINAUF",0,58
        .byte "OBEN",0,0,0,58
        .byte "AUFWAER",58
        .byte "H=",0,0,0,0,0,58
        .byte "RUNTER",0,59
        .byte "HINUNTE",59
        .byte "HINAB",0,0,59
        .byte "UNTEN",0,0,59
        .byte "ABWAERT",59
        .byte "R=",0,0,0,0,0,59
        .byte 0
NounTab:
        .byte "NORD",0,0,0,1
        .byte "N=",0,0,0,0,0,1
        .byte "SUED",0,0,0,2
        .byte "S=",0,0,0,0,0,2
        .byte "OST",0,0,0,0,3
        .byte "O=",0,0,0,0,0,3
        .byte "WEST",0,0,0,4
        .byte "W=",0,0,0,0,0,4
        .byte "HOCH",0,0,0,5
        .byte "RAUF",0,0,0,5
        .byte "HINAUF",0,5
        .byte "OBEN",0,0,0,5
        .byte "AUFWAER",5
        .byte "H=",0,0,0,0,0,5
        .byte "RUNTER",0,6
        .byte "HINUNTE",6
        .byte "HINAB",0,0,6
        .byte "UNTEN",0,0,6
        .byte "ABWAERT",6
        .byte "R=",0,0,0,0,0,6
        .byte "NETZ",0,0,0,7
        .byte "FISCH",0,0,8
        .byte "AWAY",0,0,0,9
        .byte "SPIEGEL",10
        .byte "AXT",0,0,0,0,11
        .byte "BEIL",0,0,0,11
        .byte "WASSER",0,13
        .byte "FLASCHE",14
        .byte "SPIEL",0,0,15
        .byte "LOCH",0,0,0,16
        .byte "LAMPE",0,0,17
        .byte "AN=",0,0,0,0,17
        .byte "AUS=",0,0,0,19
        .byte "TUER",0,0,0,20
        .byte "TUR=",0,0,0,20
        .byte "SCHLAMM",21
        .byte "MATSCH",0,21
        .byte "MEDIZIN",21
        .byte "BIENE",0,0,23
        .byte "PUNKT",0,0,24
        .byte "SCORE",0,0,24
        .byte "GAS",0,0,0,0,25
        .byte "SUMPFGA",25
        .byte "FEUERZ",0,26
        .byte "ZUNDER",0,26
        .byte "STAHL",0,0,26
        .byte "EIER",0,0,0,27
        .byte "EI=",0,0,0,0,27
        .byte "OEL",0,0,0,0,28
        .byte "SCHLEIM",28
        .byte "SCHLUES",30
        .byte "DIETRIC",30
        .byte "HILF",0,0,0,31
        .byte "BUNYON",0,32
        .byte "INVENT",0,33
        .byte "SIMS",0,0,0,34
        .byte "VORSPRU",34
        .byte "KANTE",0,0,34
        .byte "THRON",0,0,35
        .byte "KRONE",0,0,36
        .byte "ZIEGEL",0,37
        .byte "STEINE",0,37
        .byte "BAER",0,0,0,38
        .byte "DRACHE",0,39
        .byte "TEPPICH",40
        .byte "PERSER",0,40
        .byte "RUBIN",0,0,41
        .byte "TOPF",0,0,0,41
        .byte "HONIG",0,0,42
        .byte "FRUCHT",0,43
        .byte "FRUECHT",43
        .byte "JUWEL",0,0,43
        .byte "OBST",0,0,0,43
        .byte "OCHSE",0,0,44
        .byte "STATUE",0,44
        .byte "OX=",0,0,0,0,44
        .byte "RING",0,0,0,45
        .byte "MILBE",0,0,46
        .byte "BISS",0,0,0,46
        .byte "ARMBAND",48
        .byte "ARMREIF",48
        .byte "SCHILD",0,49
        .byte "SCHLAUC",50
        .byte "WEINSCH",50
        .byte "BLASE",0,0,50
        .byte "SPINN",0,0,51
        .byte "GEWEBE",0,51
        .byte "SCHRIFT",51
        .byte "SUMPF",0,0,53
        .byte "LAVA",0,0,0,54
        .byte "UM=",0,0,0,0,55
        .byte "UMHER",0,0,55
        .byte "HERUM",0,0,55
        .byte "GANG",0,0,0,56
        .byte "HALLE",0,0,56
        .byte "FLUR",0,0,0,56
        .byte "BAUM",0,0,0,57
        .byte "STUMPF",0,57
        .byte "BAUMSTU",57
        .byte "EICHE",0,0,57
        .byte "ZYPRESS",57
        .byte "FEUERST",59
        .byte 0
SkipTab:
        .byte "DER=",0,0,0,1
        .byte "DIE=",0,0,0,1
        .byte "DAS=",0,0,0,1
        .byte "DEN=",0,0,0,1
        .byte "DEM=",0,0,0,1
        .byte "DES=",0,0,0,1
        .byte "EIN=",0,0,0,1
        .byte "EINE=",0,0,1
        .byte "EINEN=",0,1
        .byte "EINEM=",0,1
        .byte "EINER=",0,1
        .byte "NACH=",0,0,1
        .byte "IN=",0,0,0,0,1
        .byte "INS=",0,0,0,1
        .byte "ZU=",0,0,0,0,1
        .byte "ZUM=",0,0,0,1
        .byte "ZUR=",0,0,0,1
        .byte "AUF=",0,0,0,1
        .byte "MIT=",0,0,0,1
        .byte "DURCH=",0,1
        .byte 0

; ---- Titelbild und Anleitung ----
SplashMsg:
        .byte $0D,$0A,$0D,$0A,"+---------------------------+   Wandere durch unsere Zauberwe"
        .byte "lt voller Fabel- ",$0D,$0A,"| A D V E N T U R E L A N D |   tiere, magischer "
        .byte "Wesen, Gefahren und Raetsel, ",$0D,$0A,"+---------------------------+   und f"
        .byte "inde 13 Schaetze....  Wenn du es wagst!  ",$0D,$0A," |    |   \\__/ /       ,"
        .byte "-----//                         -\_\_\\ | |  / /_/-",$0D,$0A," |    |    \  _"
        .byte "/  |\   / ____//\                              \_\||||/_/",$0D,$0A," |    '__"
        .byte "__/ /    | \_|_/ ___/  |                               \\||//",$0D,$0A," |   "
        .byte "  _____/      \  ___/      |                                ||||"
        .byte $0D,$0A," |    |\ | /    ___/ / \       /                               _"
        .byte "-||||-_",$0D,$0A," |    | \|/   _/  __/   '-----'      __  ___               "
        .byte "  _-        -_",$0D,$0A," |    |--X---/  _/  ____  __   _---_/  \/   \       "
        .byte "    ___--            -_",$0D,$0A," |    | /|\ /  /   /    \/  '-'            "
        .byte "  |--,__,---'      __________   -__",$0D,$0A," |    |/ | /  /   |            "
        .byte " __,-_-__,-,_/   / /     _   _/  _       \_",$0D,$0A," |    '---'  /     \___"
        .byte "_/\____,'| | | ||| ||  _/ /     | \\/   / |_____   \_",$0D,$0A," |       ___/"
        .byte "  <><  |||| || ||  _____________/ _/       \_\___/_//  \  \    \"
        .byte $0D,$0A," |      /     /;;'\____________/              /         /(O)(O)/"
        .byte "/    |--|----|",$0D,$0A," |   __|__   |;;                           __/      "
        .byte "   |      //    /  /    /",$0D,$0A," |  /     \   \'                         "
        .byte " /             \_.._/|    /--/----/",$0D,$0A," |  \_\_\_/    \________      _"
        .byte "__________/               \//_/    /  /    /",$0D,$0A," |     \ \            "
        .byte "  \    /                          ///      /--|----|",$0D,$0A," |     |\ \   "
        .byte "          IIIIIII                       _///|_    /  /     |",$0D,$0A," |    "
        .byte " | \ \            \\\\\\\                     _////|_    /--/---"
        .byte "----\",$0D,$0A," |     |  \B\            IIIIIII                     _//|_   "
        .byte " /   |        \",$0D,$0A,"/       \  \_\             \   \                   "
        .byte "  / \     |----|---------\",$0D,$0A,"                                (Lee Har"
        .byte "t, 4/15/2020)         Taste druecken..",$00
InstructMsg:
        .byte $0D,$0A,$0D,$0A,"Ziel deines Abenteuers ist es, Schaetze zu finden und sie an "
        .byte "den richtigen",$0D,$0A,"Ort zu bringen, um Punkte zu sammeln.  Ich bin dein K"
        .byte "lon.  Gib mir Befehle",$0D,$0A,"aus Verb und Nomen, z.B. GEH OST, NIMM SCHLUE"
        .byte "SSEL, KLETTER BAUM,",$0D,$0A,"SPEICHER SPIEL, INVENTAR, FINDE AXT, SCHAU, LAM"
        .byte "PE AN, LAMPE AUS, ENDE usw.",$0D,$0A,"Umlaute bitte als AE, OE, UE schreiben "
        .byte "und SS statt scharfem S.",$0D,$0A,$0D,$0A,"Fuer manches brauchst du besondere"
        .byte " Gegenstaende, aber ich bin sicher, dass du",$0D,$0A,"ein guter Abenteurer bi"
        .byte "st und das herausfindest (das ist ja der halbe Spass",$0D,$0A,"an diesem Spie"
        .byte "l).",$0D,$0A,$0D,$0A,"Beachte: Die Gegenrichtung fuehrt nicht immer dorthin z"
        .byte "urueck, wo du warst.",$0D,$0A,$0D,$0A,"VIEL SPASS BEIM ABENTEUER!!!",$0D,$0A
        .byte $00
