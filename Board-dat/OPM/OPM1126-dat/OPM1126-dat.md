
# OPM1126-dat 

- [[HLW8012-dat]] - [[energy-meter-dat]]

- [[HLW-dat]] - [[HLW8032-dat]]


- [[acdc-dat]] - [[meter-energy-dat]] - [[power-meter-dat]]



## tech 

- [[serial-dat]] - [[logic-level-shifter-dat]]


## Pin Definitions 

![](2023-10-24-12-20-00.png)


Input Side 

- N: the AC Mains Supply side of the neutral
- L: the AC Mains Supply side of the Live
- L-Load: the measure side of the load of the AC Mains Live
- N: the measure side of the load of the AC mains neutral

Output Side 

- 5V
- GND
- Sel - Configure the effective value output pin with pull-down
- CF1
  - SEL = 0, output current, duty 50%
  - SEL = 1, output voltage, duty 50%
  - indicating current or voltage rms
  - using '''SEL''' selection
  - ± 0.5% accuracy in the 500: 1 range
- CF: output the high freqency of the power use, 50% duty
  - indicating active power
  - in the range of 1000: 1
  - ± 0.3% accuracy


## SCH 

![](2023-10-24-13-10-51.png)

on board [[sample-resistor-dat]] == 2mR


## apps 

- [[ESP8266-dat]] - [[serial-software-dat]]

- [[ESP32-dat]]








## ref 

- [[HLW8032-dat]] - [[HLW-dat]] - [[ac-mains-dat]] - [[power-sensor-dat]]

Boards - [[OPM1126-dat]]

- [[OPM1126]]