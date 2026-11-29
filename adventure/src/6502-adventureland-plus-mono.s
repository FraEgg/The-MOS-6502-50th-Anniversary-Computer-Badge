; 6502-adventureland-plus-mono.s – Adventureland+ ohne ANSI-Steuerzeichen
; (für Terminals ohne Farbe / ohne ESC-Sequenzen). Code siehe 6502-adventureland-plus.s.

        .setcpu "65SC02"
ADV_NOCOLOR = 1
        .include "6502-adventureland-plus.s"
