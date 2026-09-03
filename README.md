# zumoRobot
A project to automate control of a STM32 based [zumo robot](https://www.pololu.com/docs/0J63)

## Programm Struktur
Um die Module übersichtlich zu halten und nicht in einem Modul alles zu tun, wurden die Module in Layer aufgeteilt.

#### HAL Layer
- Nur auf dieser Ebene wird mit HAL interagiert
#### Zumo Control Layer
- hier wurden falls nötig mit den Funktionen aus dem HAL Layer convenience Funktionen erstellt
- z.B kann man in motor_control.c die Motorgeschwindigkeit einstellen, um nun eine Stopfunktion einzufügen, wird in drive_control diese in einer Funktion auf 0 gestellt.
#### Logic layer
- hier werden alle Signale und Steuerungsmöglichkeiten zusammengeführt 

![](layerDiagramm.png)

## Statemachine der Kampf Logik

Die Statemachine zeigt den Ablauf aus der Sicht des battle_logic.c Moduls, dies wird im main loop aufgerufen.
![](stateMachine_battle_logic.png)
## Auslesen der Linien Sensoren

Da die Liniensensoren Pins nachdem sie aufgeladen wurden als GPIO Interupt mit falling edge detection gesetzt werden, ist die Ausführung im Code etwas unübersichtlich. Da es sich nicht vermeiden lässt ein Teil des Codes in der Funktion HAL_GPIO_EXTI_Callback (im Diagram als isr umschrieben) befindet.
Deswegen das unten aufgeführte Diagram.

![](AblaufDiagram_line_sensor.png)
