# Aufgabe 1.1
1. ### Das Board besteht aus zwei Teilen, die durch längliche Löcher voneinander getrennt sind. Für was sind die beiden Teile zuständig?
	Der obere Teil ist der ST-LINK der zum debuggen genutzt wird. Der untere Part ist der MCU mit herausgeführten pins an 	header Leisten.
2.  ### Welche Funktionen hat der USB-Anschluss des Boards?
	Der USB Anschluss kann als power supply verwendet werden und kann eine eine Verbindung zwischen PC und Board herstellen um dann z.b in der IDE zu debuggen.

3. ### Welche LEDs gibt es auf dem Board? Welche davon können über SW auf dem STM32F446 angesteuert werden?
	- LD1
		- zeigt über drei Farben den Kommunikationsstatus mit ST-LINK an
	- LD2
		- Benutzer LED  über SW am D13 PIN mit High eingeschaltet werden kann
	- LD3 
		- Power LED zeigt an das +5V verfügbar sind
		- 
4. ### Es gibt einen Taster, den an Pin `PC13` der MCU angeschlossen ist. Wird das Signal `PC13` high oder low, wenn der Taster gedrückt wird? Schauen Sie sich hierzu den Schaltplan an.
	 Beim betätigen des Tasters wird das Signal high.
5. ### Welche Arten der Spannungsversorgung des Boards gibt es?
	Durch host PC mit USB oder extern mit VIN pin von 7 V bis 12 V), E5V (5 V), oder +3.3V Versorgungspins auf CN6 oder
CN7.
