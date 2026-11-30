# The MOS 6502 – 50th Anniversary Computer Badge (1975–2025)

## Ein Retro-Computer im Badge-Format für 8-Bit 6502 Fans

Von Frank Eggen

👉 [English Version](README.md)

[<img src="images/Youtube.jpg" title="Schaue Video auf YouTube" alt="Schaue Video auf YouTube" style="zoom:50%;">](https://www.youtube.com/shorts/PbgMO4NnUvw)

👉 **Emulator im Browser:** [fraegg.github.io/…/emulator](https://fraegg.github.io/The-MOS-6502-50th-Anniversary-Computer-Badge/emulator/) – hier kannst Du das Badge in einer Emulation selbst ausprobieren, auch mit eigenen ROMs.

---

Basierend auf einer Idee von **Lee Hart, Daryl Rictor und Josh Bensadon** (neu aufgelegt und aktualisiert).
👉 Originalprojekt: [sunrise-ev.com/6502.htm](http://www.sunrise-ev.com/6502.htm)

---

## Inhaltsverzeichnis

1. [Über das Projekt](#50-jahre-8-bit-mikroprozessor-mos-6502)
2. [Features & Hardware](#technische-ausstattung-im-überblick)
3. [Stückliste (BOM)](#stückliste--bill-of-materials-bom)
4. [Montageanleitung](#montage)
5. [Jumper-Konfiguration](#jumper-optionen)
6. [Inbetriebnahme & Erster Test](#lass-es-uns-arbeiten-sehen)
7. [Technische Details (Architektur & I/O)](#technische-details-schaltplan--architektur)
8. [Software & Monitor-Handbuch](#softwarebeschreibung)
9. [Microsoft BASIC V2](#microsoft-basic-v2-kaltstart--warmstart)
10. [Adventureland+ (Textadventure im ROM)](#adventureland-textadventure-im-rom)
11. [System-Interna (für Entwickler)](#system-interna-für-entwickler)
12. [Downloads & Links](#downloadsfirmwaremanuals)
13. [FAQ / Fehlerbehebung](#fehlerbehebung)
14. [Lizenzen](#lizenzen)
15. [Rechtliches & Danksagung](#haftungsausschluss)

---

## 50 Jahre 8-Bit Mikroprozessor MOS 6502

<img title="White Ceramic 6502 CPU Illustration" src="images/white-ceramic-6502-illustration.png" alt="loading-ag-1374" data-align="center">

Der legendäre **MOS 6502** wurde 1975 vorgestellt und veränderte die Welt der Computer nachhaltig. Er brachte Leistung zum kleinen Preis und machte den Siegeszug der **Homecomputer** erst möglich.

Bekannte Systeme mit 6502:

* Apple II
* Commodore VIC-20 & C64
* Nintendo NES
* BBC Micro
* Atari VCS

👉 Mehr zur Geschichte: [team6502.org](https://www.team6502.org)

---

### Was ist das Computer Badge?

<img title="The MOS 6502 – 50th Anniversary Computer Badge (1975–2025)" src="images/The_MOS_6502–50th_Anniversary_Computer_Badge_Real.jpg" alt="The MOS 6502 – 50th Anniversary Computer Badge (1975–2025)" data-align="center" style="zoom:25%;">

Der **MOS 6502 50th Anniversary Computer Badge** ist eine **minimalistische Neuauflage** eines 8-Bit-Mikrocomputers mit 6502-CPU im Badge-Format. Dank moderner Bauteile ist er heute leicht nachzubauen.

**Highlights:**

* **W65C02S Mikroprozessor @ 2 MHz**
* **32K RAM** mit Batterie-Backup
* **32K EPROM** mit Microsoft BASIC V2 (Floating Point), 6502-Monitor und auf Wunsch dem Textadventure **Adventureland+**
* **7-stellige 7-Segment-LED-Anzeige + 7 LEDs** für Effekte
* **RS232-kompatible Schnittstelle** für den Datenaustausch
* **USB-C (CH340) serielle TTL-Schnittstelle** – direkt am PC nutzbar
* **DC/DC-Step-Up Modul** für stabilen Akkubetrieb
* **CR2032-Batterie** für SRAM-Datenerhalt

> Voll funktionsfähig, programmierbar in **Assembler** oder **BASIC** – und trotzdem klein genug, um als Retro-Namensschild getragen zu werden.

---

### Varianten

**Badge-Version**

<img title="MOS 6502 50th Anniversary Computer Badge Render" src="./images/PCB_Render_V2.7_Badge.png" alt="PCB MOS 6502 50th Anniversary Computer Badge Render Photo" style="zoom:50%;" data-align="center">

<img title="MOS 6502 50th Anniversary Computer Badge Layout" src="./images/PCB_Layout_V2.7_Badge.png" alt="PCB MOS 6502 50th Anniversary Computer Badge Layout" style="zoom:33%;" data-align="center">

* 7,62 × 10,16 cm (3 × 4 Zoll) – klassisches Badge-Format
* Download des Platinenlayouts PCB V2.7 (Gerber-Datei, 4 Lagen) > [hier](gerber/) <

---

### Wofür kannst Du es nutzen?

* Als **Retro-Namensschild** mit Laufschrift deiner Wahl
* Zum **Feiern von 50 Jahren 6502 & der Homecomputer-Ära**
* Als **Lehrprojekt** für Assembler, BASIC und Hardware-Nostalgie
* Zum **Tüfteln & Spaßhaben** mit minimaler Teilezahl
* Einfach als **cooles Sammlerstück** zum Jubiläum

---

### Technische Ausstattung im Überblick

* W65C02S @ 2 MHz
* 32K RAM mit Batterie-Backup
* 32K EPROM (Microsoft BASIC V2 + Monitor, optional mit Adventureland+)
* 2× 8-Bit-Ausgangslatches
* 7-stellige 7-Segment-LED-Anzeige + 7 LEDs
* 9600, 8n1, serielle Soft-RS232 Schnittstelle
* USB-C zu TTL CH340 UART-Adapter (BTE17-06B)
* DC/DC 5V Step-Up Boost Converter
* Ladefunktion für 3× AA NiCd-Akkus

👉 Damit hast Du ein **vollwertiges Retro-System** in der Hand – minimalistisch, lehrreich und ein echter Hingucker auf jedem Nerd-Treffen. 😎

---

### Stückliste / Bill of Materials (BOM)

Die Liste verwendet empfohlene Bauteile, die ich getestet habe. Natürlich können auch Komponenten anderer Hersteller verwendet werden. Alternative Komponenten habe ich in der aktuellen Stück-/BOM-Liste eingefügt, die man z.B. günstig bei chinesischen Versendern wie AliExpress erhalten kann > [hier XLS](bom/BOM_65C02_Computer.kicad_pcb_v2.7.xls?raw=true) <.

_Erstellt am 2026-05-07 (Platine V2.7)_  
Die Spalte „Bezugsquelle“ führt zur Suche nach der Herstellernummer bei Mouser und DigiKey; Hersteller und Nummern stehen in der BOM-Datei.

| Pos. | Ref | Wert | Menge | Beschreibung | Gehäuse | Bezugsquelle |
|:----:|:--|:--|:--:|:--|:--|:--|
| 1 | U1 | 27C256 or W27E257-12 (Socket) | 1 | EPROM 256 KiBit (Socket) | DIP-28_W15.24mm | [Mouser](https://www.mouser.com/c/?q=W27E257-12) · [DigiKey](https://www.digikey.com/en/products/result?keywords=W27E257-12) |
| 2 | U2 | W65C02S (Socket) | 1 | W65C02S 8–bit Microprocessor | DIP-40_W15.24mm_Socket | [Mouser](https://www.mouser.com/c/?q=W65C02S6TPG-14) · [DigiKey](https://www.digikey.com/en/products/result?keywords=W65C02S6TPG-14) |
| 3 | U1 (socket) | IC socket DIP-28 | 1 | IC-Sockel, gedrehte Kontakte, vergoldet | DIP-28_W15.24mm | - |
| 4 | U2 (socket) | IC socket DIP-40 | 1 | IC-Sockel, gedrehte Kontakte, vergoldet | DIP-40_W15.24mm | - |
| 5 | U3 | 74HC139 | 1 | Dual 2-to-4 line decoder/demultiplexer | SOP-16_4.4x10.4mm_P1.27mm | [Mouser](https://www.mouser.com/c/?q=SN74HC139PWR) · [DigiKey](https://www.digikey.com/en/products/result?keywords=SN74HC139PWR) |
| 6 | U4 | CY62256N | 1 | 256-Kbit (32 K × 8) Static RAM | SOP-28_8.4x18.16mm_P1.27mm | [Mouser](https://www.mouser.com/c/?q=CY62256NLL-55SNXIT) · [DigiKey](https://www.digikey.com/en/products/result?keywords=CY62256NLL-55SNXIT) |
| 7 | U5 | MAX690xPA | 1 | IC SUPERVISOR 1 CHANNEL 8DIP | DIP-8_W7.62mm | [Mouser](https://www.mouser.com/c/?q=MAX690EPA%2B) · [DigiKey](https://www.digikey.com/en/products/result?keywords=MAX690EPA%2B) |
| 8 | U6,U7 | 74HC273 | 2 | IC FF D-TYPE SINGLE 8BIT 20SOIC | SOIC-20W_7.5x12.8mm_P1.27mm | [Mouser](https://www.mouser.com/c/?q=74HC273D%2C653) · [DigiKey](https://www.digikey.com/en/products/result?keywords=74HC273D%2C653) |
| 9 | R1,R6 | 10K | 2 | Metal Film Resistors 10K 1/4W 1% | Axial | [Mouser](https://www.mouser.com/c/?q=RNMF14FAD10K0) · [DigiKey](https://www.digikey.com/en/products/result?keywords=RNMF14FAD10K0) |
| 10 | R2-R4 | 3K3 | 3 | Metal Film Resistors 3K3 1/4W 1% | Axial | [Mouser](https://www.mouser.com/c/?q=RNMF14FTC3K30) · [DigiKey](https://www.digikey.com/en/products/result?keywords=RNMF14FTC3K30) |
| 11 | R5 | 10R | 1 | Metal Film Resistors 10R 1/4W 1% | Axial | [Mouser](https://www.mouser.com/c/?q=RNMF14FTC10R0) · [DigiKey](https://www.digikey.com/en/products/result?keywords=RNMF14FTC10R0) |
| 12 | R7 | 2K | 1 | Metal Film Resistors 2K 1/4W 1% | Axial | [Mouser](https://www.mouser.com/c/?q=RNMF14FTC2K00) · [DigiKey](https://www.digikey.com/en/products/result?keywords=RNMF14FTC2K00) |
| 13 | C1,C4-C8 | 0.1uF | 6 | CAP CER 0.1UF 50V Z5U RADIAL | C_Disc_D4.7mm_W2.5mm | [Mouser](https://www.mouser.com/c/?q=C322C104M5U5TA) · [DigiKey](https://www.digikey.com/en/products/result?keywords=C322C104M5U5TA) |
| 14 | C2,C3 | 470uF | 2 | Electrolytic Caps LOW IMPEDANCE | CP_Radial_D8.0mm_P3.50mm | [Mouser](https://www.mouser.com/c/?q=16ZLH470MEFC8X11.5) · [DigiKey](https://www.digikey.com/en/products/result?keywords=16ZLH470MEFC8X11.5) |
| 15 | C9-C11 | 100pF | 3 | CAP CER 100PF 50V RADIAL (optional) | C_Disc_D4.7mm_W2.5mm | [Mouser](https://www.mouser.com/c/?q=K101K15X7RF5UH5) · [DigiKey](https://www.digikey.com/en/products/result?keywords=K101K15X7RF5UH5) |
| 16 | D1-D3 | 1N5817 | 3 | 20V 1A Schottky Barrier Rectifier | D_DO-41_SOD81 | [Mouser](https://www.mouser.com/c/?q=Taiwan%20Semiconductor%201N5817) · [DigiKey](https://www.digikey.com/en/products/result?keywords=Taiwan%20Semiconductor%201N5817) |
| 17 | X1 | 2MHz | 1 | XTAL OSC XO 2.0000MHZ HCMOS TTL | Oscillator_DIP-14 | [Mouser](https://www.mouser.com/c/?q=MXO45-3C-2M0000) · [DigiKey](https://www.digikey.com/en/products/result?keywords=MXO45-3C-2M0000) |
| 18 | LED1,7 | WHITE | 2 | White LED Indication 2.3V | LED_D5.0mm | [Mouser](https://www.mouser.com/c/?q=SSL-LX5093UWW) · [DigiKey](https://www.digikey.com/en/products/result?keywords=SSL-LX5093UWW) |
| 19 | LED2 | RED | 1 | Red LED Indication 2.3V | LED_D5.0mm | [Mouser](https://www.mouser.com/c/?q=LTL2F3VEKNT) · [DigiKey](https://www.digikey.com/en/products/result?keywords=LTL2F3VEKNT) |
| 20 | LED3 | ORANGE | 1 | Orange LED Indication 2.3V | LED_D5.0mm | [Mouser](https://www.mouser.com/c/?q=LTL-5223) · [DigiKey](https://www.digikey.com/en/products/result?keywords=LTL-5223) |
| 21 | LED4 | YELLOW | 1 | Yellow LED Indication 2.3V | LED_D5.0mm | [Mouser](https://www.mouser.com/c/?q=WP57YYD) · [DigiKey](https://www.digikey.com/en/products/result?keywords=WP57YYD) |
| 22 | LED5 | GREEN | 1 | Green LED Indication 2.3V | LED_D5.0mm | [Mouser](https://www.mouser.com/c/?q=WP56BGD) · [DigiKey](https://www.digikey.com/en/products/result?keywords=WP56BGD) |
| 23 | LED6 | BLUE | 1 | Blue LED Indication 2.3V | LED_D5.0mm | [Mouser](https://www.mouser.com/c/?q=WP7083QBD-G) · [DigiKey](https://www.digikey.com/en/products/result?keywords=WP7083QBD-G) |
| 24 | LED8 | Power | 1 | Red LED Indication (Power) 2.3V | LED_D5.0mm | [Mouser](https://www.mouser.com/c/?q=LTL2F3VEKNT) · [DigiKey](https://www.digikey.com/en/products/result?keywords=LTL2F3VEKNT) |
| 25 | SEG1-7 | SC39-11EWA | 7 | 7-segment display, com. cathode | Sx39-1xxxxx | [Mouser](https://www.mouser.com/c/?q=SC39-11EWA) · [DigiKey](https://www.digikey.com/en/products/result?keywords=SC39-11EWA) |
| 26 | SW1 | Reset | 1 | SWITCH TACTILE SPST-NO | SW_PUSH_6mm | [Mouser](https://www.mouser.com/c/?q=MJTP1230) · [DigiKey](https://www.digikey.com/en/products/result?keywords=MJTP1230) |
| 27 | SW2 | ON/OFF | 1 | SWITCH SLIDE DPDT 300MA 6V | JS202011CQN | [Mouser](https://www.mouser.com/c/?q=JS202011CQN) · [DigiKey](https://www.digikey.com/en/products/result?keywords=JS202011CQN) |
| 28 | J1 | 5V DC-DC | 1 | 0.9-5V To 5V Step-Up Module | THT | [AliExpress](https://de.aliexpress.com/item/1005005624977910.html) |
| 29 | J2 | CH340N | 1 | CH340N SOP8 USB to TTL module | USB-zu-TTL-Modul | [AliExpress](https://de.aliexpress.com/item/1005009386863437.html) |
| 30 | J3 | Header | 1 | Generic connector, 01x05 | PinHeader 1x05 | - |
| 31 | JP1 | *WD/MOS | 1 | Solder Jumper, 2-pole, open | - | - |
| 32 | JP2 | Charging | 1 | Solder Jumper, 2-pole, closed | - | - |
| 33 | BT1 | 3x AA | 1 | Holder 3x AA (Achtung: Nur NiCd!) | Keystone_3xAA | [Mouser](https://www.mouser.com/c/?q=Keystone%202464) · [DigiKey](https://www.digikey.com/en/products/result?keywords=Keystone%202464) |
| 34 | BT2 | CR2032 | 1 | Holder CR2032 (Backup) | Panasonic_CR2032 | [Mouser](https://www.mouser.com/c/?q=Keystone%20106) · [DigiKey](https://www.digikey.com/en/products/result?keywords=Keystone%20106) |

#### Hinweise:

Für die ICs U1 und U2 wird empfohlen, einen DIP-Sockel zu verwenden.

**Neu in Platinenversion 2.7:**

* C9, C10 und C11 (je 100 pF) von den Adressleitungen A7, A3 und A0 nach Masse („Hiroshi’s SEG/LED fix“). Sie entstören die Logik‑ICs und verhindern Geisterleuchten (Ghosting) auf SEG3, SEG7 und den LEDs. Die drei Kondensatoren sind optional: Bestücke sie, wenn Teile der Segmentanzeige dauerhaft schwach mitleuchten.
* Die Platine hat jetzt vier Lagen (zwei zusätzliche Innenlagen). Bei der Bestellung „4 Layer“ wählen.
* Die Abmessungen sind unverändert. Die Firmware läuft auf allen Platinenversionen.

---

### Montage

Bitte überprüfe die Teileliste, um sicherzugehen, dass Du alle Teile hast. Zur Montage benötigst Du einen Lötkolben, Lötzinn und Flussmittel für die SMD-ICs. Am besten auch eine Zange, Entlötpumpe und Entlötlitze bereithalten.

Ich empfehle die folgende Reihenfolge bei der Montage:

1. **SMD-ICs:** Zuerst die SMD-ICs auf die Platine löten: U3 (74HC139), U6, U7 (74HC273) und dann U4 (SRAM).
   *Mein Tipp:* Jeder hat seine eigene Methode für SMDs. Ich setze immer einen Tropfen Flussmittel auf den ersten Pin (oben links) und den letzten Pin (unten rechts). Dann lege ich das IC auf die Lötpunkte und fixiere diese beiden Pins mit etwas Lötzinn. Wenn das IC gut sitzt, gebe ich Flussmittel auf die restlichen Pins und verlöte diese einzeln. Achte unbedingt auf die **Polung**: Pin 1 ist dort, wo der Pfeil/Punkt auf der Platine markiert ist.

2. **Sockel:** Jetzt die Sockel für U1 (EPROM) und U2 (W65C02S Mikroprozessor) auflöten.

3. **U5:** Löte U5 (MAX690, alternativ MAX692) ein.

4. **Oszillator:** Danach folgt der X1 2MHz Oszillator als Taktgeber.

5. **Dioden:** Setze die Dioden D1, D2, D3 (1N5817) ein (Polung/Ring beachten!).

6. **Widerstände:** Jetzt sind die Widerstände R1 - R7 an der Reihe.

7. **Keramikkondensatoren:** C1, C4, C5, C6, C7 und C8 einlöten. Optional C9, C10 und C11 (100 pF, ab Platine V2.7) – siehe Hinweise zur Stückliste.

8. **Elkos:** Es folgen die beiden Elektrolytkondensatoren C2 und C3 mit 470uF (10-16V). Auf die Polarität achten!

9. **Schalter:** Nun fehlen noch der Reset-Button SW1 und der DIP-Schalter SW2 (ON/OFF).

10. **LEDs:** Platziere die LED1-LED7 (LED-Leiste) und LED8 (Power-LED).
    *Achtung:* Auf die **Polung** achten! Das Loch mit dem eckigen Lötpad ist die Kathode (Minus/abgeflachte Seite).

11. **DC/DC-Wandler (J1):** Installiere das Step-Up-Modul auf der Rückseite der Platine (mit 3-poligen Pin-Headern).
    *Wichtig:* Die Spule auf dem Modul muss auf die von der Platine abgewandte Seite zeigen.
    *Option:* Möchtest Du **kein** Step-Up-Modul verwenden, überbrücke Pin 1 und 3 an J1 (Vorsicht: Nicht mit Pin 2 verbinden!). Dies ist nur zu empfehlen, wenn Du das Badge ausschließlich mit stabilen 5V (Labornetzteil oder USB-C) betreibst.

12. **USB-Modul (J2):** Verbinde das CH340N USB-zu-TTL-Modul mit einem 5-poligen Header auf der Rückseite. Auch hier unbedingt auf die korrekte Ausrichtung achten.

13. **Reinigung:** Reinige die Platine von Flussmittelresten.

14. **Displays:** Installiere die 7-Segment-Displays. Der Dezimalpunkt (DP) befindet sich unten rechts; dieser muss auch auf der Platine nach unten zeigen.

15. **Batteriehalter:** Installiere bei Bedarf BT1 und BT2. Setze noch keine Batterien ein!
    **WARNUNG:** Verwende für BT1 **nur 3x AA NiCd 1,2V Akkus**, wenn JP2 geschlossen ist! Die Ladeelektronik ist sehr simpel. Andere Typen (Li-Ion, NiMH) dürfen nicht geladen werden (Brandgefahr!). Bei Verwendung von normalen Batterien muss **JP2 geöffnet** werden.

16. **Chips:** Setze zuletzt das Herzstück U2 (W65C02S CPU) und das programmierte EPROM U1 in die Sockel ein.

---

### Jumper-Optionen

Der Badge hat drei Jumper für die Konfiguration:

1. **JP1 (CPU-Typ):** Wählt den Prozessortyp.
   
   * **Offen (Standard):** Für den W65C02S (Western Design Center). Dieser moderne CMOS-Typ hat an Pin 1 den Ausgang "Vector Pull" (VPB) und darf nicht fest auf Masse gelegt werden.
   * **Geschlossen:** Für ältere NMOS-Typen (MOS, Rockwell, UMC, Synertek), die an Pin 1 Masse (GND) benötigen. Achte bei alten CPUs darauf, eine 2MHz-Variante zu nutzen (z.B. 6502AD, R6502AP).
   * *Empfehlung:* Nutze den **W65C02S** (CMOS). Er verbraucht weniger Strom und das BadgeOS nutzt dessen erweiterten Befehlssatz.

2. **JP2 (Charging):** Steuert das Laden der AA-Akkus.
   
   * **Geschlossen (Standard):** Ladefunktion aktiv. **Nur für NiCd-Akkus!**
   * **Offen:** Ladefunktion deaktiviert. Zwingend erforderlich, wenn normale 1,5V Alkaline-Batterien verwendet werden.

---

## Lass es uns arbeiten sehen!

Nun zum großen Moment.

1. Stelle SW2 auf **OFF**.
2. Schließe eine stabile 5V-Spannungsquelle an (über USB-C J2 oder Pin-Header J3).
3. Schalte SW2 auf **ON**.

Die Power-LED sollte leuchten, und Du wirst mit der Laufschrift **"6502 badge for VCF"** oder **"6502 50th Birthday 1975-2025"** auf dem Display belohnt!

**Akkubetrieb testen:**

1. SW2 auf **OFF**, externe Stromquelle trennen.
2. Setze die CR2032 (SRAM-Backup) und die 3x AA NiCd-Akkus ein.
   *Hinweis:* Im Batteriebetrieb leuchtet die Power-LED bei ausgeschaltetem Gerät (OFF) nicht (im Gegensatz zum Betrieb an externer Quelle).
3. SW2 auf **ON** – der Computer sollte starten.

Lädst Du über USB, dauert ein voller Ladezyklus ca. 6-8 Stunden. Die Laufzeit beträgt 6-12 Stunden.

**Lanyard & Gehäuse:**
Die Platine hat vier Montagelöcher für Füße oder ein Gehäuse. Ein Lanyard kann an den oberen Löchern befestigt werden, um das Badge um den Hals zu tragen.

![Lanyard](images/Lanyards.jpg "Lanyard Title MOS 6502 - 50th Anniversary Computer Badge")

---

### Technische Details: Schaltplan & Architektur

Schaltplan des **The MOS 6502 – 50th Anniversary Computer Badge** > [hier PDF](downloads/Schematic_v2.7.pdf?raw=true) <

<img title="Schaltplan PCB" src="images/Schematic_PCB_v2.7.png" alt="Schaltplan PCB" style="zoom:25%;" data-align="left"><img title="Schaltplan Display" src="images/Schematic_Display_v2.7.png" alt="Schaltplan Display" style="zoom:25%;" data-align="left">

Das Badge ist ein vollständiger, minimalistischer Computer:

* **CPU (U2):** W65C02S @ 2 MHz.
* **Speicher:** 32KB RAM (U4) und 32KB ROM (U1).
* **Adresslogik (U3):** Der 74HC139 übernimmt das Adress-Decoding für RAM/ROM (CS) sowie die Ansteuerung der LED-Segmente.
* **I/O (U6/U7):** Zwei 74HC273 dienen als Multiplexer und Latches für die LEDs und das 7-Segment-Display. Bit 7 fungiert zusätzlich als TX-Signal.

**Besonderheit RS232:**
Es wird kein UART-Chip verwendet! 

* **RX:** Läuft über den IRQ-Pin (Pin 4) der CPU (invertiert durch U3).
* **TX:** Läuft über Bit 7 des Latches. 
  Das OS emuliert eine **Soft-RS232** (9600 Baud, 8N1). Über den USB-zu-TTL Adapter (CH340) kannst Du das Badge mit modernen PCs verbinden (PuTTY, Minicom).

---

### Speicher-Mapping

| Adresse | Start   | Ende    | Beschreibung     |
|:------- |:------- |:------- |:---------------- |
| **RAM** | `0000h` | `7FFFh` | 32 KB SRAM (U4)  |
| **ROM** | `8000h` | `FFFFh` | 32 KB EPROM (U1) |

---

### Eingabe / Ausgabe & Das "verrückte" Layout

Die beiden Latches (U6/U7) steuern LEDs und I/O. Sie teilen sich einen gemeinsamen Takt, der von einem Schreibimpuls in den Adressraum `8000h - FFFFh` abgeleitet wird.

Um das Layout zu vereinfachen und Hardware zu sparen, sind Daten- und Adressleitungen physisch "wild" gemischt (D0 an D0, A4 an A4, etc.).

![Input-Output Schemata](images/Input-Output-Schema.png "Input-Output Schemata")

**Warum dieser Aufbau?**

1. Aktualisierung aller 15 LED-Steuerbits mit einem einzigen Befehl (kein Flackern).
2. Minimale Hardware (kein UART nötig).
3. Einfacheres Platinenlayout.

#### Ansteuerung der LED-Anzeige

* **Datenbus (Bits 0-6):** Wählt die Segmente (A-G).
* **Datenbus (Bit 7):** TX (Serieller Ausgang).
* **Adressbus (Bits 1-7):** Wählt die Ziffern (Kathoden).
* **Adressbus (Bit 0):** Wählt die diskreten LEDs.

Beispiel: Um Segment A der ganz linken Ziffer einzuschalten, schreibst Du `08h` an Adresse `80FDh`.
*Daten:* `00001000` (08h)
*Adresse:* `11111101` (FDh) -> Offset zur Basis `8000h` = `80FDh`.

**Hinweis zur Firmware:**
Meine Version (`BadgeOS_50th`) unterstützt alle **7 diskreten LEDs**. Die ursprüngliche Firmware von Lee Hart steuerte nur 5 an.

---

### Serieller Port

Der Port nutzt **9600, 8, N, 1**.
Du kannst einen TTL-zu-RS232 Adapter an J3 anschließen oder das USB-Modul (J2) nutzen.

* **Einstellungen Terminal:** 9600 Baud, 8 Data bits, No parity, 1 Stop bit.
* **Verzögerung für Uploads:** Da der Port softwarebasiert ist (kein Hardware-FIFO), brauchst Du beim Einfügen von Text/Code Pausen:
  * 20ms pro Zeichen
  * 200ms nach Zeilenumbruch (LF/CR)

Um TX auf Low zu setzen, schreibe `00h` (Bit 7=0), für High `80h` (Bit 7=1) an eine beliebige Adresse >= `8000h`.

---

## Softwarebeschreibung

Nach dem Reset startet der **Monitor**. Er steuert die Laufschrift ("6502 50th Birthday...") und wartet auf serielle Eingaben.

<img src="images/OS_Monitor.png" title="Screenshot Monitor Helpscreen" alt="Screenshot Monitor Helpscreen" style="zoom:50%;">

### Monitor-Befehle (Monitor Commands)

Das Format ist immer: `SSSS.EEEE C <Return>` (Startadresse, Endadresse, Befehl).
Keine Leerzeichen vor dem Befehl!

#### Befehlsübersicht

| Befehl        | Syntax                  | Beschreibung                                    |
|:------------- |:----------------------- |:----------------------------------------------- |
| **Hex Dump**  | `[Start][ Ende]<Ret>`   | Zeigt Speicherinhalt an.                        |
| **Edit**      | `Adresse:DD DD...`      | Schreibt Daten (DD) in den Speicher.            |
| **Go**        | `AdresseG`              | Startet Programm an Adresse (RTS kehrt zurück). |
| **List**      | `AdresseL`              | Disassembliert 20 Zeilen Code.                  |
| **Move**      | `Start.Ende>ZielM`      | Kopiert Speicherbereich (vorwärts).             |
| **Insert**    | `Start.Ende>ZielI`      | Kopiert Speicherbereich (rückwärts/einfügen).   |
| **Text**      | `S[Text]`               | Setzt den Text der LED-Laufschrift.             |
| **Upload**    | `AdresseU`              | Empfängt Datei vom PC (XMODEM/CRC).             |
| **Download**  | `Start.EndeX`           | Sendet Datei an PC (XMODEM/CRC).                |
| **Basic**     | `@` (Kalt) / `#` (Warm) | Startet Microsoft BASIC V2.                     |
| **Adventure** | `P`                     | Startet Adventureland+ (nur Adventure-ROM).     |
| **Version**   | `V`                     | Zeigt Monitorversion, BASIC und Build-Datum.    |
| **Assembler** | `!`                     | Startet den Mini-Assembler.                     |
| **Hilfe**     | `?`                     | Zeigt das Hilfemenü.                            |
| **Shutdown**  | `P*`                    | Geschütztes Herunterfahren (LEDs aus, Loop).    |

#### Detailbeschreibung wichtiger Befehle

**Hex Dump:**

* `5.2D<Return>` zeigt den Bereich von 0005 bis 002D.
* Ohne Adresse werden die nächsten 16 Bytes angezeigt.

**Edit Memory:**

* `1000:55 56 57<Return>` schreibt die Werte 55h, 56h, 57h ab Adresse 1000h.

**Move Memory (Kopieren):**

* `1000.1FFF>2000M` kopiert den Inhalt von 1000h-1FFFh nach 2000h.
* *Trick zum Füllen:* `1000:00` setzen, dann `1000.1FFE>1001M` kopiert die 00 in den gesamten Bereich.

**Mini-Assembler (`!`):**
Einfacher Assembler für Mnemonics.

* `!1000` setzt Startadresse.
* `LDA #FF` assembliert den Befehl.
* Leere Zeile beendet den Assembler.
* *Achtung:* WDC-spezifische Opcodes (WAI, STP) werden akzeptiert, funktionieren aber nur auf CMOS CPUs.

---

### Microsoft BASIC V2: Kaltstart & Warmstart

Das Badge enthält **Microsoft BASIC V2** – den Sprachstand, den man vom Commodore PET, VIC-20 und C64 kennt (9 Stellen Rechengenauigkeit, Tokens wie Commodore BASIC V2). Grundlage ist das Projekt [msbasic](https://github.com/mist64/msbasic) von Michael Steil.

**Kaltstart (`@`):** löscht das Programm im Speicher und startet BASIC neu.

**Warmstart (`#`):** zurück zu BASIC, das Programm im RAM bleibt erhalten. Fehlt die Kennung im RAM (erstes Einschalten, leere CR2032), führt `#` automatisch einen Kaltstart aus.

```
>@

**** 6502 BADGE BASIC V2 ****

31743 BYTES FREE

READY.
```

BASIC fragt weder nach der Speichergröße noch nach der Terminalbreite; der BASIC-Speicher reicht fest von `$0400` bis `$7FFF`. Es gibt keinen RAM-Test – batteriegepufferte Programme bleiben erhalten.

**Anpassungen für das Badge:**

* Ein- und Ausgabe über das serielle Terminal (9600 8N1); die Laufschrift läuft weiter, auch während ein Programm läuft.
* Befehle dürfen klein eingegeben werden. Backspace/DEL löscht das letzte Zeichen.
* **Ctrl-C** ersetzt die STOP-Taste (`BREAK IN <Zeile>`, weiter mit `CONT`).
* `GET` wartet nicht auf eine Taste. `PRINT` mit Komma springt in 10er-Spalten.
* `SYS <Adresse>` ruft ein Maschinenprogramm auf (`RTS` kehrt zurück). **`SYS 60429` springt in den Monitor**, mit `#` geht es zurück zu BASIC.
* **`LOAD` und `SAVE`** übertragen Programme per XMODEM/CRC im Commodore-PRG-Format. PRG-Dateien vom C64, VIC-20 und PET lassen sich laden (ohne Hardware-POKEs laufen sie auch).
* Nicht vorhanden: `OPEN`, `CLOSE`, `PRINT#`, `INPUT#`, `CMD`, `VERIFY` (melden `?UNSUPPORTED ERROR`), `TI`, `TI$`, `ST`.

Im Ordner [basic/](basic/) findest Du LED-Lauflichter als Beispiele (Dezimalzahlen, passend zu Microsoft BASIC V2). Die früheren EhBASIC-Fassungen liegen in [basic/ehbasic/](basic/ehbasic/).

> Befehlsreferenz: [Commodore BASIC V2 im C64-Wiki](https://www.c64-wiki.de/wiki/BASIC) – ausführliche Beschreibung im [Handbuch](downloads/Manual_50th_DE_2.7.pdf?raw=true).

**ROM-Version erkennen:** `V` zeigt Monitorversion, BASIC und Build-Datum (`MS BASIC V2 built 2026-10-10` bzw. `2026-11-30` bei den Adventure-ROMs). Eindeutig ist die MD5-Prüfsumme, siehe [downloads/ROM_MD5.txt](downloads/ROM_MD5.txt).

**EhBASIC:** Die Vorgängerfirmware mit EhBASIC 2.22 von Lee Davison ([BadgeOS_32k_50th.rom](downloads/BadgeOS_32k_50th.rom?raw=true), [EhBASIC-Handbuch](downloads/EhBASIC-manual.pdf?raw=true)) bleibt verfügbar; dort führt `SYS` zurück in den Monitor.

---

## Adventureland+ (Textadventure im ROM)

Die Firmware‑Varianten mit „adventure“ im Namen enthalten zusätzlich zu Monitor und BASIC das Textadventure Adventureland+ – Scott Adams’ Klassiker „Adventureland“, hier als Portierung von [„1802 Adventureland+“](https://github.com/richard42/1802-adventureland-plus) (Richard Goedeken, 2019/2020, aufbauend auf der Fassung von Morten Løhre). Deine Aufgabe: 13 Schätze finden und am richtigen Ort ablegen. Gespielt wird im seriellen Terminal (9600 8N1); die 7‑Segment‑Anzeige und die LEDs des Badge zeigen dabei den Spielstand.


### Starten und beenden

* `P<Return>` im Monitor startet das Spiel (nur „P“ allein; `P*` bleibt das geschützte Herunterfahren).
* Alternativ: `8000G<Return>` im Monitor, SYS 32768 in Microsoft BASIC oder CALL 32768 in EhBASIC.
* Beenden mit QUIT (deutsch: ENDE) und danach N – du landest wieder im Monitor.

Achtung: Beim Start wird das Spiel aus dem ROM ins RAM ab $0400 entpackt. Ein BASIC‑Programm oder Maschinenprogramm, das dort liegt, wird überschrieben – vorher mit SAVE bzw. dem Monitorbefehl X sichern.

```
>P
+---------------------------+
| A D V E N T U R E L A N D |
+---------------------------+
...
Tell me what to do? GO EAST
I'm in a sunny meadow.
```

### Befehle

Du gibst Befehle aus Verb und Nomen ein, Groß‑ und Kleinschreibung spielen keine Rolle. Backspace löscht das letzte Zeichen. HELP (HILFE) gibt Tipps, SCORE (PUNKTE) zeigt die abgelegten Schätze.

* Englische Fassung: GO EAST oder kurz EAST, TAKE AXE, DROP AXE, LOOK, INVENTORY, CLIMB TREE, LAMP ON, LAMP OFF, SAVE GAME, SCORE, HELP, QUIT. Das Spiel wertet jeweils die ersten drei Buchstaben aus.
* Deutsche Fassung: GEH OST oder kurz OST bzw. O (N, S, O, W, H = hoch, R = runter), NIMM AXT, LEG AXT, SCHAU, INVENTAR oder I, KLETTER BAUM, LAMPE AN, LAMPE AUS, SPEICHER SPIEL, PUNKTE, HILFE, ENDE. Umlaute schreibst du als AE, OE, UE und SS statt ß (TUER, OEL, SCHLUESSEL). Artikel und Füllwörter sind erlaubt: NIMM DIE ROSTIGE AXT, GEHE NACH WESTEN, MACH DIE LAMPE AUS.
* Ja/Nein‑Fragen beantwortest du mit Y oder N, in der deutschen Fassung auch mit J.
* Die Zauberwörter des Spiels (z. B. BUNYON, AWAY) sind in beiden Sprachen gleich.

### Spielstand sichern

SAVE GAME (SPEICHER SPIEL) legt den Spielstand im oberen RAM ab ($7F80, 68 Bytes). Weil das RAM von der CR2032 gepuffert wird, bleibt er auch nach dem Ausschalten erhalten. Nach dem Start und nach jedem Spielende fragt das Spiel, ob der gesicherte Stand geladen werden soll. Ein BASIC‑Programm, das den Speicher bis dorthin füllt, oder ein sehr großer Upload überschreiben den Spielstand.


### Anzeige und LEDs im Spiel

* 7‑Segment‑Anzeige: t03L125 bedeutet 3 Schätze abgelegt (t = treasures) und Lampenöl für 125 Züge (L = Lampe).
* Kurz eingeblendet werden dEAd (tot), dArK (dunkel) und SAVEd (gesichert), am Ende 13 donE; in der deutschen Fassung tot, dunKEL, GESICH und 13 SIEG.
* LED gelb: die Lampe brennt. LED orange: das Öl wird knapp (weniger als 25 Züge).
* LED rot: Gefahr – dunkel ohne Licht oder gerade gestorben. LED grün: Spielstand gesichert und seither kein Zug.
* LED blau: Inventar voll (5 Gegenstände). Die beiden weißen LEDs wechseln sich ab, solange das Spiel auf eine Eingabe wartet.

Deine eigene Laufschrift wird beim Start gesichert und beim Beenden mit QUIT/ENDE wiederhergestellt. Nach einem Reset mitten im Spiel bleibt die Spielanzeige stehen, bis du mit dem Monitorbefehl S einen neuen Text setzt.


### Firmware‑Varianten mit Adventure

Es gibt das Spiel englisch oder deutsch, mit ANSI‑Farben oder ohne Steuerzeichen (für Terminals, die keine ANSI‑Sequenzen darstellen), jeweils mit Microsoft BASIC V2 oder EhBASIC. Alle Images sind 32 KB groß und für ein 27C256 bestimmt:


| Datei | BASIC | Adventure | Terminal | MD5 |
|:--|:--|:--|:--|:--|
| [BadgeOS_32k_50th_msbasic_adventure_en.rom](downloads/BadgeOS_32k_50th_msbasic_adventure_en.rom?raw=true) | Microsoft BASIC V2 | englisch | ANSI-Farben | `1dffb23a081a32d9a18c0288a508c88c` |
| [BadgeOS_32k_50th_msbasic_adventure_en_mono.rom](downloads/BadgeOS_32k_50th_msbasic_adventure_en_mono.rom?raw=true) | Microsoft BASIC V2 | englisch | mono | `aa7b36e11a1b6fc25df7b1fcb25f0bc0` |
| [BadgeOS_32k_50th_msbasic_adventure_de.rom](downloads/BadgeOS_32k_50th_msbasic_adventure_de.rom?raw=true) | Microsoft BASIC V2 | deutsch | ANSI-Farben | `d5a814d24041419077b6985fd1b687b8` |
| [BadgeOS_32k_50th_msbasic_adventure_de_mono.rom](downloads/BadgeOS_32k_50th_msbasic_adventure_de_mono.rom?raw=true) | Microsoft BASIC V2 | deutsch | mono | `9fa4be639c6695c1815166e9868a70d7` |
| [BadgeOS_32k_50th_ehbasic_adventure_en.rom](downloads/BadgeOS_32k_50th_ehbasic_adventure_en.rom?raw=true) | EhBASIC 2.22 | englisch | ANSI-Farben | `3aac73aa501bb93730a26f2049e4164c` |
| [BadgeOS_32k_50th_ehbasic_adventure_en_mono.rom](downloads/BadgeOS_32k_50th_ehbasic_adventure_en_mono.rom?raw=true) | EhBASIC 2.22 | englisch | mono | `4839f290638f86599527aa68a408d0f6` |
| [BadgeOS_32k_50th_ehbasic_adventure_de.rom](downloads/BadgeOS_32k_50th_ehbasic_adventure_de.rom?raw=true) | EhBASIC 2.22 | deutsch | ANSI-Farben | `4a870a2989108ccc788b3af1a24980ae` |
| [BadgeOS_32k_50th_ehbasic_adventure_de_mono.rom](downloads/BadgeOS_32k_50th_ehbasic_adventure_de_mono.rom?raw=true) | EhBASIC 2.22 | deutsch | mono | `049789dc384643ab17ce676b3a197644` |

Die Firmware ohne Spiel ([BadgeOS_32k_50th_msbasic.rom](downloads/BadgeOS_32k_50th_msbasic.rom?raw=true)) bleibt weiter verfügbar. Bis auf das Spiel, den Monitorbefehl P und dessen Zeile im Hilfetext sind die Adventure‑ROMs mit dem jeweiligen ROM ohne Spiel identisch; alle Einsprungadressen (Serial_Output, LED‑Treiber, BASIC) bleiben gleich.


### Ohne neues EPROM: als Programm laden

Das Spiel gibt es auch als RAM‑Programm (Ordner [downloads/adventure](downloads/adventure/)): im Monitor `0400U<Return>` eingeben, die Datei per XMODEM/CRC senden und mit `0400G<Return>` starten.

* [6502-adventureland-plus.bin](downloads/adventure/6502-adventureland-plus.bin?raw=true) – englisch, ANSI‑Farben (19870 Bytes)
* [6502-adventureland-plus-mono.bin](downloads/adventure/6502-adventureland-plus-mono.bin?raw=true) – englisch, ohne Steuerzeichen (18426 Bytes)
* [6502-adventureland-plus_de.bin](downloads/adventure/6502-adventureland-plus_de.bin?raw=true) – deutsch, ANSI‑Farben (23504 Bytes)
* [6502-adventureland-plus_de-mono.bin](downloads/adventure/6502-adventureland-plus_de-mono.bin?raw=true) – deutsch, ohne Steuerzeichen (22048 Bytes)

### Technik

Das Spiel liegt gepackt (LZ77) im zuvor leeren ROM‑Bereich $8000–$BFFF. Der Monitorbefehl P entpackt es nach $0400 und startet es dort; nach dem Ende springt es in den Monitor zurück. Das Programm nutzt nur den gemeinsamen Befehlssatz aller 65C02‑Varianten und die ROM‑Routinen für serielle Ein‑/Ausgabe und LED‑Anzeige.

---

### System-Interna (für Entwickler)

#### Wichtige RAM-Adressen (Zero Page & Buffer)

| Bereich   | Nutzung                            |
|:--------- |:---------------------------------- |
| `$00-$12`, `$5B-$DF`, `$FF` | Microsoft BASIC V2 |
| `$14-$31`, `$40-$5A` | frei für eigene Programme |
| `$32-$3F` | Monitor-Variablen                  |
| `$E2-$E9` | LED-Treiber                        |
| `$EA-$ED` | Serieller Treiber                  |
| `$02A0`   | `Lbuff` (LED-Textpuffer, 32 Bytes) |
| `$E4`     | `Lscn` (Scan-Delay, 0=Refresh aus) |

#### LED-Treiber Variablen

Um eigene Effekte zu programmieren, sind diese Adressen wichtig:

* `Lptr` ($E2): LED-Zeiger.
* `Lscn` ($E4): Helligkeit/Scan-Speed. Setze auf 0, um den Monitor-Refresh zu stoppen und eigene Routinen zu nutzen.
* `LEDchk1/2` ($E8/$E9): Checksummen ($A5/$5A). Wenn diese nicht stimmen, wird beim Reset der Standardtext geladen.

#### ROM-Aufteilung und Einsprungadressen

| Bereich | Inhalt |
|:--|:--|
| `$8000-$BFFF` | ungenutzt (`$00`) bzw. Adventureland+ (gepackt); Schreibzugriffe steuern die LED-Latches |
| `$C000-$C1FF` | CRC-Tabelle (XMODEM) |
| `$C200-$EA9B` | Microsoft BASIC V2 (Kaltstart `$C200`, Warmstart `$C203`) |
| `$EA9C-$FFFF` | Serielle I/O, Monitor, LED-Treiber, XMODEM, Reset/IRQ – Adressen wie in der Vorgängerfirmware |

Wichtige Routinen: `Serial_Output` `$EAE8`, `Serial_Input` `$EB35`, `Scan_Input` `$EB4C`, Monitor `$EC0D` (= `SYS 60429`).

#### Quellcode

* **Adventureland+:** vollständiger Quellcode im Ordner [adventure/](adventure/) (ca65, `make`).
* **BadgeOS (Monitor, Treiber, XMODEM):** [BadgeOS_50th.zip](downloads/BadgeOS_50th.zip?raw=true) (Kowalski-Simulator `6502.exe`, Stand der Vorgängerfirmware mit EhBASIC).
* **Microsoft BASIC V2:** [github.com/mist64/msbasic](https://github.com/mist64/msbasic).

---

## Downloads/Firmware/Manuals

1. **Firmware mit Microsoft BASIC V2:** [BadgeOS_32k_50th_msbasic.rom](downloads/BadgeOS_32k_50th_msbasic.rom?raw=true) (BIN 32KB für 27C256, unterstützt 7 LEDs)
2. **Firmware mit Adventureland+:** acht Varianten (englisch/deutsch, Farbe/mono, Microsoft BASIC V2 oder EhBASIC) – siehe Tabelle im Abschnitt [Adventureland+](#adventureland-textadventure-im-rom); Prüfsummen in [ROM_MD5.txt](downloads/ROM_MD5.txt)
3. **Adventureland+ als RAM-Programm:** [downloads/adventure/](downloads/adventure/) – Quellcode: [adventure/](adventure/)
4. **Emulator im Browser:** [fraegg.github.io/…/emulator](https://fraegg.github.io/The-MOS-6502-50th-Anniversary-Computer-Badge/emulator/) – das Badge in einer Emulation selbst testen, auch mit eigenen ROMs
5. **Handbuch (Deutsch):** [Manual_50th_DE_2.7.pdf](downloads/Manual_50th_DE_2.7.pdf?raw=true)
6. **Handbuch (Englisch):** [Manual_50th_EN_2.7.pdf](downloads/Manual_50th_EN_2.7.pdf?raw=true)
7. **Vorgängerfirmware mit EhBASIC:** [BadgeOS_32k_50th.rom](downloads/BadgeOS_32k_50th.rom?raw=true), Quellen [BadgeOS_50th.zip](downloads/BadgeOS_50th.zip?raw=true)
8. **Original Firmware:** [BadgeOS.zip](downloads/BadgeOS.zip?raw=true) (nur 5 LEDs)
9. **Schaltplan:** [Schematic_v2.7.pdf](downloads/Schematic_v2.7.pdf?raw=true)
10. **Gerber-Dateien:** [PCB Layout](gerber/) (V2.7: 4 Lagen)
11. **BOM (Excel):** [Stückliste](bom/) – interaktiv: [ibom.html](bom/ibom.html)
12. **BASIC-Beispiele:** [basic/](basic/)
13. **Treiber:** [CH340 USB Driver](https://www.arduined.eu/tag/ch340/)
14. **Ältere Versionen:** Handbücher, Schaltpläne und Gerber-Dateien zu V2.2 und V2.6 liegen weiterhin in [downloads/](downloads/) und [gerber/](gerber/).
15. **Änderungen:** [CHANGELOG.md](CHANGELOG.md)

---

## Bestellung

Das Projekt ist als "Shared Project" bei PCBWay verfügbar:

> [The MOS 6502 – 50th Anniversary Computer Badge @ PCBWay](https://www.pcbway.com/project/shareproject/The_MOS_6502_50th_Anniversary_Computer_Badge_1975_2025_439a8755.html)

---

## Fehlerbehebung

**F: Die Power-LED leuchtet, aber das Display flackert.**
A: Prüfe die Spannung an U2 Pin 8. Sie muss 4,5–5V betragen. Wenn der Step-Up-Wandler <1,2V Input bekommt, bricht er zusammen.

**F: Einige LEDs leuchten dauerhaft oder gar nicht.**
A: Prüfe U6 und U7 (74HC273) auf Lötbrücken oder kalte Lötstellen.

**F: Power-LED an, sonst passiert nichts.**
A:

1. Prüfe U3 (74HC139).
2. Sitzen EPROM (U1) und CPU (U2) richtig? Richtige Firmware drauf?
3. SRAM (U4) und Oszillator (X1) prüfen.

**F: Keine USB-Verbindung (Windows).**
A: Installiere den CH340-Treiber.

**F: CH340-LED leuchtet auch bei ausgeschaltetem Badge (im Akkubetrieb).**
A: Das ist normal. Das Modul wird vom Akku versorgt, um den IRQ-Pin auf High zu halten (sonst startet die CPU nicht). Dies wird in einer künftigen Revision optimiert.

---

## Lizenzen

Die Firmware enthält Software unter folgenden Lizenzen; die vollständigen Texte stehen im [Handbuch](downloads/Manual_50th_DE_2.7.pdf?raw=true).

* **Microsoft BASIC V2 – msbasic:** 2-Klausel-BSD-Lizenz, Copyright (c) Michael Steil and contributors ([github.com/mist64/msbasic](https://github.com/mist64/msbasic)).
* **Microsoft BASIC for 6502 – Originalquelltext:** MIT-Lizenz, Copyright (c) Microsoft Corporation ([github.com/microsoft/BASIC-M6502](https://github.com/microsoft/BASIC-M6502)).
* **Adventureland+:** 2-Klausel-BSD-Lizenz, Copyright (C) 1980 by Scott Adams, (C) 1993 by Morten Løhre, (C) 2019 by Richard Goedeken – Original: [github.com/richard42/1802-adventureland-plus](https://github.com/richard42/1802-adventureland-plus), Text in [adventure/LICENSE](adventure/LICENSE).
* **BadgeOS (Monitor, Treiber, XMODEM):** Daryl Rictor – frei für nicht-kommerzielle Nutzung und Änderung; kommerzielle Nutzung nur mit schriftlicher Genehmigung des Autors.

---

## Haftungsausschluss

Dieses Projekt ist ein nicht-kommerzielles Hobbyprojekt. Der Nachbau und die Nutzung des **The MOS 6502 – 50th Anniversary Computer Badge** erfolgen ausschließlich auf eigenes Risiko. Es wird keinerlei Garantie für Funktion, Sicherheit, Vollständigkeit oder Fehlerfreiheit übernommen. Der Ersteller haftet nicht für Schäden, die aus dem Nachbau entstehen.

---

## Spenden

Ich habe viele Stunden in dieses Projekt gesteckt. Wenn Du meine Arbeit unterstützen möchtest:
[☕ Spende für die Kaffeekasse (PayPal)](https://www.paypal.com/donate/?cmd=_s-xclick&hosted_button_id=Q8HXKYARXKT4L&ssrt=1714757590172)

Vielen Dank!

---

## Danksagung

1. **Lee Hart, Daryl Rictor & Josh Bensadon:** Für die geniale Ur-Idee ([sunrise-ev.com](http://www.sunrise-ev.com/6502.htm)).
2. **Team MOS (Chuck Peddle, Bill Mensch, et al.):** Für die Erschaffung des 6502 ([team6502.org](https://www.team6502.org)).
3. **Bill Mensch:** Gründer des Western Design Center ([westerndesigncenter.com](https://www.westerndesigncenter.com)).
4. **Ben Eater:** Für seine inspirierenden "Build a 6502 computer" Videos ([eater.net/6502](https://eater.net/6502)).
5. **Michael Steil:** Für msbasic, die Grundlage des Microsoft BASIC V2 auf diesem Badge ([github.com/mist64/msbasic](https://github.com/mist64/msbasic)).
6. **Microsoft:** Für die Veröffentlichung des Quelltexts von 6502 BASIC unter der MIT-Lizenz ([github.com/microsoft/BASIC-M6502](https://github.com/microsoft/BASIC-M6502)).
7. **Scott Adams, Morten Løhre & Richard Goedeken:** Für Adventureland bzw. 1802 Adventureland+, die Vorlage des Textadventures im ROM ([github.com/richard42/1802-adventureland-plus](https://github.com/richard42/1802-adventureland-plus)).
8. **Hiroshi:** Für den SEG/LED-Fix (C9–C11) gegen das Geisterleuchten der Anzeige.
