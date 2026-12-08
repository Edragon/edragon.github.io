


# arduino-shield-CNC-dat

- [[GRBL-dat]] - [[CNC-dat]] - [[CNC-machine-dat]]

- [[A4988-dat]] - [[DRV8825-dat]] 

- [[arduino-shield-CNC-dat]] - [[arduino-boards-dat]] - [[DAS1045-dat]] - [[DAS1048-dat]]



## BOM

* Arduino CNC Shield PCB 
* 100uF 50v 8mm High Capacitors (493-3289-ND)
* Jumpers (A26228-ND)
* 8-Pin Female Headers(S7006-ND)
* Male Headers(A26514-40-ND)
* Tactile Switch (450-1650-ND)
* Screw Terminal 5mm (A97996-ND)
* Pololu Stepper Drivers . (Please note that the shield was designed to work with A4988 compatable polulu drivers)
* 10K pull-up resistors


## GRBL Software/Firmware 
GRBL is opensource software that runs on an Arduino Uno that takes G-Code commands via Serial and turns the commands into motor signals.<br />

[https://github.com/grbl/grbl The GRBL source Code is located here.]



## First Run Debugging 
* Check all the solderings to make sure all soldered well
* Adjust A4988 breakout board when necessary, and carefully install the A4988 driver board
* Connect external power to power up
* upload arduino firmware and test communication via serial port for gbrl, send demo G-code for testing all four axis.



## ref 


