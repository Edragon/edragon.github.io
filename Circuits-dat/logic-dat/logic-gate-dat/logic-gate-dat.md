
# logic gate 


- [[logic-gate-dat]] - [[74xx-dat]]

- [[buffer-dat]] - [[74xx-dat]]


- [[logic-NAND-dat]] - [[logic-AND-dat]] - [[logic-XOR-dat]] - [[logic-inverter-dat]] - [[logic-gate-dat]]




## chip 

- [[ad-logic-dat]] 

- [[ti-logic-dat]]


## Inverters

SN54HC14, SN74HC14 == SNx4HC14 Hex Inverters with Schmitt-Trigger Inputs


## implementation 

- [[MPC1108-dat]]


## 74AHC1G125 = SINGLE BUFFER GATE WITH 3-STATE OUTPUT

The 74AHC1G125 is a single non-inverting buffer/bus driver with a 3-state output. The output enters a high impedance state when a HIGH-level is applied to the output enable (OE) pin. The device is designed for operation with a power supply range of 2.0V to 5.5V.

https://www.diodes.com/assets/Datasheets/74AHC1G125.pdf

| OE  | A   | Y   |
| --- | --- | --- |
| L   | H   | H   |
| L   | L   | L   |
| H   | X   | Z   |

The output enters a high impedance state when a HIGH-level is applied to the output enable (OE) pin. 


## NAND 

SN74HC00N ==  'NAND' GATE QUAD, 2 -INPUT

SN74HCS30DR - SN74HCS30 Single 8-Input NAND Gate with Schmitt-Trigger Inputs

MC14093BCP - Quad 2-Input “NAND" Schmitt Trigger 

### NC7SZ00


The NC7SZ00 is a single two−input NAND gate from onsemi’s Ultra−High Speed (UHS) series of TinyLogic.

![](2024-07-08-18-34-43.webp)


## AND 

SN74HC11N ==  'AND' GATE TRIPLE, 3-INPUT


- [[74xx1G08-dat]] - [[logic-gate-AND-dat]]



## OR gate

74HCT32D - Quad 2-Input OR Gate


[NC7SZ32 - TinyLogic UHS Two-Input OR Gate](https://www.onsemi.com/download/data-sheet/pdf/nc7sz32-d.pdf)


## more gate chips 

- CDx4HC11 == Triple 3-Input AND Gates 

- CD4001B, CD4002B, CD4025B == CMOS NOR Gates

### dual 

DS75451/2/3 Series Dual Peripheral Drivers

The DS75451, DS75452 and DS75453 are dual peripheral AND, NAND and NOR drivers, respectively, (positive logic) with the output of the logic gates internally connected to the bases of the NPN output transistors.


## ref 

- [[logic-dat]]