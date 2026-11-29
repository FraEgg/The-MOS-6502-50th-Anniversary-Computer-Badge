; data-none.inc - ERZEUGT von tools/advland2ca65.py, nicht von Hand ändern.
; Quelle: 1802-adventureland-plus-master (Scott Adams, Morten Lohre, Richard Goedeken)
; Lizenz siehe 1802-adventureland-plus-master/LICENSE

; ---- Meldungen aus adventureland.asm.in ----
ScoreTable:
        .byte $00,$07,$0F,$16,$1E,"&-5<DLS[c"
ClsMsg:
        .byte $00
StartingMsg:
        .byte $0D,$0A,$0A,"Welcome To ",$0A," Adventure+ ",$0A," (v1.2 2020-04-20)",$0D,$0A
        .byte $0A
        .byte "By: Scott Adams, Morten Lohre, and Richard Goedeken",$0D,$0A
        .byte "6502 Port by FrankEggen@emden.net",$0D,$0A
NewlineMsg:
        .byte $0D,$0A,$00
LoadQestion:
        .byte $0D,$0A,"Load saved game (Y or N)? ",$00
LoadFailedMsg:
        .byte "Sorry, but no saved game data was found.",$0D,$0A,"Press a key to continue..."
        .byte $0D,$0A,$00
LampEmptyMsg:
        .byte "Your lamp has run out of oil!",$0D,$0A,$00
LampLow1Msg:
        .byte "Your lamp will run out of oil in ",$00
LampLow2Msg:
        .byte " turns!",$0D,$0A,$00
InputPromptMsg:
        .byte $0D,$0A,"Tell me what to do? ",$00
InputError1Msg:
        .byte "I don't know how to ",$00
InputError2Msg:
        .byte "!",$0D,$0A,$00
InputError3Msg:
        .byte "I don't know what a ",$00
InputError4Msg:
        .byte " is!",$0D,$0A,$00
Look1Msg:
        .byte "I can't see.  It's too dark!",$0D,$0A,$00
Look2Msg:
        .byte "I'm in a ",$00
Look3Msg:
        .byte $0D,$0A,$0A,"Visible Items Here:",$0D,$0A,$00
Look4Msg:
        .byte $0D,$0A,"Obvious Exits:",$0D,$0A,"   ",$00
Turn1Msg:
        .byte "Where do you want me to go? Give me a direction too.",$0D,$0A,$00
Turn2Msg:
        .byte "Warning: it's dangerous to move in the dark!",$0D,$0A,$00
Turn3Msg:
        .byte "I can't go in that direction.",$0D,$0A,$00
Turn4Msg:
        .byte "I fell down and broke my neck.",$0D,$0A,$00
Turn5Msg:
        .byte "I don't understand your command.",$0D,$0A,$00
Turn6Msg:
        .byte "I can't do that yet.",$0D,$0A,$00
CarryDrop1Msg:
        .byte "What?",$0D,$0A,$00
CarryDrop2Msg:
        .byte "I can't. I'm carrying too much!",$0D,$0A,$00
CarryDrop3Msg:
        .byte "OK, taken.",$0D,$0A,$00
CarryDrop4Msg:
        .byte "I don't see it here.",$0D,$0A,$00
CarryDrop5Msg:
        .byte "OK, dropped.",$0D,$0A,$00
CarryDrop6Msg:
        .byte "I'm not carrying it!",$0D,$0A,$00
CarryDrop7Msg:
        .byte "It's beyond my power to do that.",$0D,$0A,$00
Action1Msg:
        .byte "I'm dead...",$0D,$0A,$00
Action2Msg:
        .byte "The game is now over.",$0D,$0A,"Another game? ",$00
Action3_1Msg:
        .byte "I've stored ",$00
Action3_2Msg:
        .byte " treasures.  On a scale",$0D,$0A,"of 0 to 99, that rates a ",$00
Action3_3Msg:
        .byte ".",$0D,$0A,$00
Action4Msg:
        .byte "Congratulations! You scored a Perfect Game!",$0D,$0A,"You are one smart adven"
        .byte "turer!",$0D,$0A,"Kick back and grab a cold one, you've earned it.",$0D,$0A,$0A
        .byte "The game is now over.",$0D,$0A,"Another game? ",$00
Action5Msg:
        .byte $0D,$0A,"I'm carrying:",$0D,$0A,$00
Action6Msg:
        .byte "Nothing!",$00
Action7Msg:
        .byte "Game state has been saved in upper memory.",$0D,$0A,$00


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
        .byte "North",$00,$00,$00,"South",$00,$00,$00,"East",$00,$00,$00,$00,"West",$00,$00
        .byte $00,$00,"Up",$00,$00,$00,$00,$00,$00,"Down",$00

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
        .byte "dismal swamp.",$00
RSS02_Msg:
        .byte "*I'm in the top of a tall cypress tree.",$00
RSS03_Msg:
        .byte "large hollow damp stump in the swamp.",$00
RSS04_Msg:
        .byte "root chamber under the stump.",$00
RSS05_Msg:
        .byte "semi-dark hole by the root chamber.",$00
RSS06_Msg:
        .byte "long down-sloping hall.",$00
RSS07_Msg:
        .byte "large cavern.",$00
RSS08_Msg:
        .byte "large 8-sided room.",$00
RSS09_Msg:
        .byte "royal anteroom.",$00
RSS10_Msg:
        .byte "*I'm on the shore of a lake.",$00
RSS11_Msg:
        .byte "forest.",$00
RSS12_Msg:
        .byte "maze of pits.",$00
RSS13_Msg:
        .byte "maze of pits.",$00
RSS14_Msg:
        .byte "maze of pits.",$00
RSS15_Msg:
        .byte "maze of pits.",$00
RSS16_Msg:
        .byte "maze of pits.",$00
RSS17_Msg:
        .byte "maze of pits.",$00
RSS18_Msg:
        .byte "bottom of a chasm.  Above me there are 2 ledges. One has a brick"
        .byte "ed up",$0D,$0A,"window.",$00
RSS19_Msg:
        .byte "*I'm on a narrow ledge over a chasm. Across the chasm is a thron"
        .byte "e room.",$00
RSS20_Msg:
        .byte "royal chamber.",$00
RSS21_Msg:
        .byte "*I'm on a narrow ledge by the throne room.",$0D,$0A,"Across the chasm is anot"
        .byte "her ledge.",$00
RSS22_Msg:
        .byte "throne room.",$00
RSS23_Msg:
        .byte "sunny meadow.",$00
RSS24_Msg:
        .byte "*I think I'm in real trouble.  Here's a guy with a pitchfork!",$00
RSS25_Msg:
        .byte "hidden grove.",$00
RSS26_Msg:
        .byte "quick-sand bog.",$00
RSS27_Msg:
        .byte "memory RAM of an IBM-PC.  I took a wrong turn!",$00
RSS28_Msg:
        .byte "branch on the top of an old oak tree.",$0D,$0A,"To the east I see a meadow be"
        .byte "yond a lake.",$00
RSS29_Msg:
        .byte " ",$00
RSS30_Msg:
        .byte " ",$00
RSS31_Msg:
        .byte " ",$00
RSS32_Msg:
        .byte " ",$00
RSS33_Msg:
        .byte "large misty room with strange letters over the exits.",$00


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
        .byte "Nothing happens...",$00
MSS02_Msg:
        .byte "Focusing intently on the intricate patterns of the web, I am sur"
        .byte "prised to",$0D,$0A,"see the words: CHOP IT DOWN!",$00
MSS03_Msg:
        .byte "Gulp gulp gulp. I didn't realize how thirsty I was!",$00
MSS04_Msg:
        .byte "The dragon snorts and rumbles, smelling something offensive. It "
        .byte "grimaces and",$0D,$0A,"opens its eyes, looking straight at me, then charges!",$00
MSS05_Msg:
        .byte "I hurl the axe at the door and the spinning blade crashes into t"
        .byte "he lock,",$0D,$0A,"shattering it. The door swings open.",$00
MSS06_Msg:
        .byte "I pull on the handle but it's no use; the door is secured with a"
        .byte " padlock.",$00
MSS07_Msg:
        .byte "I saw a flash of light as the treetop crashed to the ground. Som"
        .byte "ething was",$0D,$0A,"lost in the branches.",$00
MSS08_Msg:
        .byte "I swing the axe over and over. Chop! Chop! Chop! After a few min"
        .byte "utes the giant",$0D,$0A,"tree heaves over. TIMBER...",$00
MSS09_Msg:
        .byte "One quick puff extinguishes the lamp.",$00
MSS10_Msg:
        .byte "The lamp pops on and bathes the room in a soft warm glow.",$00
MSS11_Msg:
        .byte "As I'm gathering up the web, the spider darts over and bites my "
        .byte "hand!",$00
MSS12_Msg:
        .byte "My chigger bites are now infected.",$00
MSS13_Msg:
        .byte "The chigger bites have rotted my whole body.",$00
MSS14_Msg:
        .byte "The bear lumbers over to the honey, voraciously slurps it all up"
        .byte ",",$0D,$0A,"then falls asleep.",$00
MSS15_Msg:
        .byte "The bees buzz loudly and swarm angrily around me, then begin to "
        .byte "sting me",$0D,$0A,"all over...",$00
MSS16_Msg:
        .byte "I don't have any container to put it in!",$00
MSS17_Msg:
        .byte "I just noticed that the buzzing has stopped. The bees have all s"
        .byte "uffocated",$0D,$0A,"in the bottle.",$00
MSS18_Msg:
        .byte "I speak the magic word and begin to feel dizzy. The world spins "
        .byte "around me",$0D,$0A,"and I close my eyes. After breathing slowly for a few sec"
        .byte "onds, I open",$0D,$0A,"my eyes to find that I have been transported.",$00
MSS19_Msg:
        .byte "I don't have anything that I can use to light the gas!",$00
MSS20_Msg:
        .byte "The gas bladder explodes with a loud BANG! A cloud of dust slowl"
        .byte "y settles.",$00
MSS21_Msg:
        .byte "The gas bladder explodes violently in my hands and knocks me bac"
        .byte "kwards. I hit",$0D,$0A,"my head on something.",$00
MSS22_Msg:
        .byte "An eerie blue flame glows for a few seconds then goes out. That "
        .byte "was neat",$0D,$0A,"but didn't help you much.",$00
MSS23_Msg:
        .byte "Fffffffff. The swamp gas all rushes out of the wine bladder.",$00
MSS24_Msg:
        .byte "I don't think that's flammable.",$00
MSS25_Msg:
        .byte "How do you want me to get across the chasm? Jump?!",$00
MSS26_Msg:
        .byte "To be honest, I'm too scared of the bear to do that. I need to g"
        .byte "et him out of",$0D,$0A,"here first.",$00
MSS27_Msg:
        .byte "Don't waste *HONEY*.  Get mad instead.  Dam lava!",$00
MSS28_Msg:
        .byte "The bees escape from the bottle, buzzing loudly. The bear hears "
        .byte "them, looks",$0D,$0A,"angrily at me, and then charges to attack me!",$00
MSS29_Msg:
        .byte "I pour out the bottle, its former contents soaking into the grou"
        .byte "nd.",$00
MSS30_Msg:
        .byte "Using only one word, tell me at what object you would like me to"
        .byte " throw the axe.",$00
MSS31_Msg:
        .byte "I send the axe spinning towards the bear, but he dodges to the s"
        .byte "ide, and then",$0D,$0A,"I hear a CRASH! Oh no, something broke.",$00
MSS32_Msg:
        .byte "I gather up an armload of bricks, straining under the load. They"
        .byte " are heavy!",$00
MSS33_Msg:
        .byte "With all my strength, I jump heroically off the ledge, but I'm c"
        .byte "arrying too",$0D,$0A,"much weight and don't make it across, falling into the "
        .byte "chasm.",$00
MSS34_Msg:
        .byte "To exit the game, say -QUIT-",$00
MSS35_Msg:
        .byte "The mirror slips out of my hands, hits the floor, and shatters i"
        .byte "nto a million",$0D,$0A,"pieces.",$00
MSS36_Msg:
        .byte "The mirror slips out of my hands but miraculously lands softly o"
        .byte "n the rug.",$0D,$0A,"It then begins to glow, and a message appears: DRAGON ST"
        .byte "INGS",$00
MSS37_Msg:
        .byte "You lost *ALL* treasures.",$00
MSS38_Msg:
        .byte "I'm not carrying the axe. Try 'TAKE INVENTORY'!",$00
MSS39_Msg:
        .byte "The axe ricochets wildly off of the dragon's thick hide.",$0D,$0A,"The dragon"
        .byte " does not even wake up.",$00
MSS40_Msg:
        .byte "The caked-on mud has become dry and fallen off of my arm.",$00
MSS41_Msg:
        .byte "As I scream, the bear turns to look at me with a started express"
        .byte "ion on its",$0D,$0A,"face. As the bear twists, it loses its balance and falls"
        .byte " off the ledge!",$00
MSS42_Msg:
        .byte "The message fades after a few seconds. I don't understand what",$0D,$0A,"this"
        .byte " means, but I hope you do!",$00
MSS43_Msg:
        .byte "The bees swarm around the dragon, which wakes up to their incess"
        .byte "ant buzzing,",$0D,$0A,"and flies away...",$00
MSS44_Msg:
        .byte "The magical oil has attracted a magical lamp, which appears in y"
        .byte "our hands. The",$0D,$0A,"lamp is now full of oil and burning with a blue flam"
        .byte "e.",$00
MSS45_Msg:
        .byte "Argh! I've been bitten by chiggers! I hate these things. This ca"
        .byte "nnot be good.",$00
MSS46_Msg:
        .byte "It looks exactly like I'd expect it to look. Maybe I should go t"
        .byte "here?",$00
MSS47_Msg:
        .byte "Maybe if I threw something?...",$00
MSS48_Msg:
        .byte "This poor fish is dry with no water around, and has now died. Th"
        .byte "at's a bummer.",$00
MSS49_Msg:
        .byte "A glowing genie appears, drops something shiny, and then vanishe"
        .byte "s.",$00
MSS50_Msg:
        .byte "A genie appears and says, ",$22,"boy, you're selfish!",$22," He takes somethi"
        .byte "ng and then",$0D,$0A,"vanishes!",$00
MSS51_Msg:
        .byte "NO!  It's too hot",$00
MSS52_Msg:
        .byte "There's no way for me to climb up to the ledges from down here.",$00
MSS53_Msg:
        .byte "Try the swamp.",$00
MSS54_Msg:
        .byte "Don't use the verb 'say'. Just give me one word.",$00
MSS55_Msg:
        .byte "Try:  LOOK,JUMP,SWIM,CLIMB,THROW,FIND,GO,TAKE,INVENTORY,SCORE,HE"
        .byte "LP.",$00
MSS56_Msg:
        .byte "Only 3 things will wake the dragon. One of them is dangerous!",$00
MSS57_Msg:
        .byte "If you need a hint on something, try 'HELP'.",$00
MSS58_Msg:
        .byte "Read the sign in the meadow!",$00
MSS59_Msg:
        .byte "You may need magic words here.",$00
MSS60_Msg:
        .byte "A loud, low voice rumbles from all around me, saying:",$00
MSS61_Msg:
        .byte "PLEASE LEAVE IT ALONE!",$00
MSS62_Msg:
        .byte "I don't think it's a good idea to throw that.",$00
MSS63_Msg:
        .byte "Medicine is good for bites.",$00
MSS64_Msg:
        .byte "Sorry, but I can't find it anywhere around here.",$00
MSS65_Msg:
        .byte "Treasures have a * in their name.  Say 'SCORE'",$00
MSS66_Msg:
        .byte "BLOW IT UP",$00
MSS67_Msg:
        .byte "The golden fish wriggles out of your hands and slips back into t"
        .byte "he lake.",$00
MSS68_Msg:
        .byte "Ewww. The smooth goo stinks to high heaven. But rubbing it into "
        .byte "the chigger",$0D,$0A,"bites feels good.",$00
MSS69_Msg:
        .byte "It tastes delicious! Yet I miss it now that it's gone. Maybe tha"
        .byte "t wasn't such",$0D,$0A,"a good idea.",$00
MSS70_Msg:
        .byte "Argh! These chigger bites itch like mad! Scratching them feels g"
        .byte "ood for a few",$0D,$0A,"seconds, but then they get even worse.",$00
MSS71_Msg:
        .byte "The lamp is already lit.",$00
MSS72_Msg:
        .byte "The thick persian rug unfurls itself and I hop on. Just by think"
        .byte "ing the",$0D,$0A,"magic word, it lifts me up and flies away...",$00
MSS73_Msg:
        .byte "I swim out into the lake, but I'm carrying too much and begin si"
        .byte "nking, so I",$0D,$0A,"swim back to shore.",$00
MSS74_Msg:
        .byte "I'm not so sure that it's a good idea to attack the dragon.",$00
MSS75_Msg:
        .byte "I'm not going in the lava! You go in the lava! That's way too ho"
        .byte "t.",$00
MSS76_Msg:
        .byte "I don't see any place to go swimming around here.",$00
MSS77_Msg:
        .byte "I hold the empty bladder near the bubbling swamp and pull it ope"
        .byte "n, sucking",$0D,$0A,"the gas into the bladder.",$00
MSS78_Msg:
        .byte "I manage to coax a few of the bees into the empty bottle without"
        .byte " getting stung!",$00
MSS79_Msg:
        .byte "I heave the bricks towards the lava, into which they fall, formi"
        .byte "ng a makeshift",$0D,$0A,"dam, and stopping the lava flow.",$00
MSS80_Msg:
        .byte "OK, dropped.",$0D,$0A,$00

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
        .byte "Dark hole",$00
IAS02_Msg:
        .byte "*POT OF RUBIES*/RUB/",$00
IAS03_Msg:
        .byte "Spider web with writing on it.",$00
IAS04_Msg:
        .byte "Hollow stump and remains of a felled tree.",$00
IAS05_Msg:
        .byte "Cypress tree",$00
IAS06_Msg:
        .byte "Water",$00
IAS07_Msg:
        .byte "Evil smelling mud/MUD/",$00
IAS08_Msg:
        .byte "*GOLDEN FISH*/FIS/",$00
IAS09_Msg:
        .byte "Brass lamp (lit)/LAM/",$00
IAS10_Msg:
        .byte "Old fashoned brass lamp/LAM/",$00
IAS11_Msg:
        .byte "Axe (rusty, with a magic word: BUNYON on it)/AXE/",$00
IAS12_Msg:
        .byte "Bottle (filled with water)/BOT/",$00
IAS13_Msg:
        .byte "Empty bottle/BOT/",$00
IAS14_Msg:
        .byte "Ring of skeleton keys/KEY/",$00
IAS15_Msg:
        .byte "Sign: LEAVE TREASURE HERE (say 'SCORE')",$00
IAS16_Msg:
        .byte "Door (locked)",$00
IAS17_Msg:
        .byte "Door (open, with a hallway beyond)",$00
IAS18_Msg:
        .byte "Swamp gas",$00
IAS19_Msg:
        .byte "*GOLDEN NET*/NET/",$00
IAS20_Msg:
        .byte "Chigger bites",$00
IAS21_Msg:
        .byte "Infected chigger bites",$00
IAS22_Msg:
        .byte "Floating patch of oily slime",$00
IAS23_Msg:
        .byte "*ROYAL HONEY*/HON/",$00
IAS24_Msg:
        .byte "Large african bees",$00
IAS25_Msg:
        .byte "Thin black bear",$00
IAS26_Msg:
        .byte "Bottle (with bees buzzing inside)/BOT/",$00
IAS27_Msg:
        .byte "Large sleeping dragon",$00
IAS28_Msg:
        .byte "Flint and steel/FLI/",$00
IAS29_Msg:
        .byte "*THICK PERSIAN RUG*/RUG/",$00
IAS30_Msg:
        .byte "Sign: MAGIC WORD IS AWAY. LOOK LA -(rest of sign is missing)",$00
IAS31_Msg:
        .byte "Bladder (swollen with swamp gas)/BLA/",$00
IAS32_Msg:
        .byte "Bricked up window",$00
IAS33_Msg:
        .byte "Sign: IN SOME CASES MUD IS GOOD, IN OTHERS...",$00
IAS34_Msg:
        .byte "Stream of lava",$00
IAS35_Msg:
        .byte "Bricked up window with a hole blown out of the center,",$0D,$0A,"leading to a"
        .byte " narrow ledge",$00
IAS36_Msg:
        .byte "Loose fire bricks",$00
IAS37_Msg:
        .byte "*GOLD CROWN*/CRO/",$00
IAS38_Msg:
        .byte "*MAGIC MIRROR*/MIR/",$00
IAS39_Msg:
        .byte "Thin black bear (asleep)",$00
IAS40_Msg:
        .byte "Empty wine bladder/BLA/",$00
IAS41_Msg:
        .byte "Shards of broken glass",$00
IAS42_Msg:
        .byte "Chiggers/CHI/",$00
IAS43_Msg:
        .byte "Thin black bear (dead)",$00
IAS44_Msg:
        .byte "*DRAGON EGGS* (very rare)/EGG/",$00
IAS45_Msg:
        .byte "Makeshift dam, consisting of a pile of bricks, holding back the "
        .byte "lava.",$00
IAS46_Msg:
        .byte "*JEWELED FRUIT*/FRU/",$00
IAS47_Msg:
        .byte "*SMALL STATUE OF A BLUE OX*/OX/",$00
IAS48_Msg:
        .byte "*DIAMOND RING*/RIN/",$00
IAS49_Msg:
        .byte "*DIAMOND BRACELET*/BRA/",$00
IAS50_Msg:
        .byte "Elaborate carvings on rock which form the message: ALADDIN WAS H"
        .byte "ERE",$00
IAS51_Msg:
        .byte "Sign: LIMBO.  FIND RIGHT EXIT AND LIVE AGAIN!",$00
IAS52_Msg:
        .byte "Smoking hole.  Pieces of dragon and gore.",$00
IAS53_Msg:
        .byte "Sign: NO SWIMMING ALLOWED",$00
IAS54_Msg:
        .byte "Arrow (pointing down)",$00
IAS55_Msg:
        .byte "Dead golden fish/FIS/",$00
IAS56_Msg:
        .byte "*FIRESTONE* (cold now)/FIR/",$00
IAS57_Msg:
        .byte "Sign: PAUL'S PLACE",$00
IAS58_Msg:
        .byte "Trees",$00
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



; ---- Titelbild und Anleitung ----
SplashMsg:
        .byte $0D,$0A,$0D,$0A,"+---------------------------+   Wander through our enchanted "
        .byte "world of mystical",$0D,$0A,"| A D V E N T U R E L A N D |   animals, magical "
        .byte "beings, perils and puzzles to",$0D,$0A,"+---------------------------+   recov"
        .byte "er the 13 lost treasures.... If you dare!",$0D,$0A," |    |   \\__/ /       ,"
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
        .byte "t, 4/15/2020)         Press any key...",$00
InstructMsg:
        .byte $0D,$0A,$0D,$0A,"The object of your adventure is to find treasures and return "
        .byte "them",$0D,$0A,"to the proper place for you to accumulate points.  I'm your cl"
        .byte "one.  Give me",$0D,$0A,"commands that consist of a verb & noun, i.e. GO EAST,"
        .byte " TAKE KEY, CLIMB TREE,",$0D,$0A,"SAVE GAME, INVENTORY, FIND AXE, LOOK, QUIT, "
        .byte "etc.",$0D,$0A,$0D,$0A,"You'll need some special items to do some things, but "
        .byte "I'm sure that you'll be",$0D,$0A,"a good adventurer and figure these things o"
        .byte "ut (which is most of the fun of",$0D,$0A,"this game).",$0D,$0A,$0D,$0A,"Note "
        .byte "that going in the opposite direction won't always get you back t"
        .byte "o where",$0D,$0A,"you were.",$0D,$0A,$0D,$0A,"HAPPY ADVENTURING!!!",$0D,$0A
        .byte $00
