
# Aufgaben Interrupt
- Lesen Sie sich im Buch [Gehrke2022](978-3-662-63954-2.pdf#page=529) das Kapitel 14.7 bis einschließlich 14.7.6 durch.
- Beantworten Sie die Fragen aus Aufgabe 14-6 (Seite 541).

## Fragen Interrupts
 
 **a. Interrupts können innerhalb eines STM32-Mikrocontrollers nur vom Systick-Timer ausgelöst werden.**

 Falsch.
  
  ---

**b. Während der Ausführung einer ISR, läuft parallel dazu auch das Hauptprogramm weiter.**

Falsch

---

**c. Interrupts sollten möglichst immer vom Hauptprogramm und nicht vom Interrupt Handler bestätigt werden (z. B. durch Löschen des zugehörigen Statusbits im Peripheriemodul). **

Falsch

---

**d. Interrupt Vektoren repräsentieren die Adresse, an welcher der Programmcode von ISRs beginnt.**

Wahr

---
# Aufgaben Timer 

- Lesen Sie sich im Buch [Gehrke2022 das Kapitel 15.4](978-3-662-63954-2.pdf#chapter=Timer)  bis einschließlich 15.4.6 durch.
- Beantworten Sie die Fragen aus Aufgabe 15-4 (Seite 658).
- Schauen Sie sich das Video [Timers and Timer Interrupts](https://www.youtube.com/watch?v=VfbW6nfG4kw&list=PLEBQazB0HUyRYuzfi4clXsKUSgorErmBv&index=6) an.
## Fragen Timer

**a) Ein typischer Timer kann so programmiert werden, dass beim Erreichen des Zähler Endwertes ein Interrupt ausgelöst wird. **

Wahr

---

**b) Eine Vorteiler-Einheit (Prescaler) ermöglicht es die Zählfrequenz eines Timers zu erhöhen. **

Falsch

---

**c) Timer enthalten immer eine Input-Capture-Unit. **

Falsch

---

**d) Die Input-Capture-Eingänge und die Output-Compare-Ausgänge eines STM32- Timer-Kanals sind auf den gleichen Anschluss herausgeführt.**

Wahr

---
# Aufgaben UART

- Lesen Sie sich im Buch [Gehrke2022 das Kapitel 15.2](978-3-662-63954-2.pdf#page=658) das Kapitel 15.2 bis einschließlich 15.2.1.4 durch.
- Beantworten Sie die Fragen aus Aufgabe 15-1 a) und b) (Seite 658).

## Fragen UART

### Mit einem UART sollen Daten an einen PC übertragen werden. Für die Verbindung gilt: 8 Nutzdatenbits, keine Parität, 1 Stoppbit. Als Baudrate wird der Wert 9600 bps gewählt.

**a) Skizzieren Sie den zeitlichen Verlauf des Signals am TXD-Anschluss des Controllers. Verwenden Sie für die Nutzdaten den Wert 0x35 (binär: 0011 0101).** 

![](uart.drawio.png)

---

**b) Wie hoch ist die maximal erzielbare Netto-Datenrate (Daten-Bytes pro Sekunde)?**

Da die Baudrate 9600 Bits/s beträgt, aber in einem Frame nur  $\frac {Datenbits}{Gesamtbits} = \frac{8} {10}$ der Bits Daten sind kann man mit:

$$\frac {8}  {10} \times 9600 Bits / s = 7680Bits/s$$ In Bytes:

$$\frac {7680Bits/s}{8Bit} =960 Bytes$$