
# NGS1141-dat

- [[NGS1141-dat]] - [[NGS1142-dat]] - [[NGS1143-dat]] - [[A7670-mod-v2-dat]] - [[A7670-dat]]



## Info

[product url - A7670 LTE CAT-1 GSM Mini Module V2](https://www.electrodragon.com/product/a7670-lte-cat-1-gsm-mini-module/)

- refer to the full series here [[A7670-dat]]



### Board Map, Dimension, Pins, chip info, Use Guide, Setup Jumper, etc.

Board map 

![](2025-06-13-19-18-47.png)

| left     | note                      | right | note                |
| -------- | ------------------------- | ----- | ------------------- |
| G_RXD    | [[GNSS-dat]]              | VBAT  | [[VBAT-dat]]        |
| G_TXD    |                           | 1PPS  |                     |
| VBAT_ADC | [[ADC-dat]]               | DTR   |                     |
| U3TX     | UART3                     | RI    |                     |
| U3RX     |                           | TXD   | [[serial-dat]] UART0 |
| IO3      | [[GPIO-dat]]              | RXD   |                     |
| MK_IN2   | [[Keyboard-dat]] in2      | VBUS  |   [[VBUS-dat]]                  |
| MK_OUT2  | [[Keyboard-dat]] out2     | 3V3   |                     |
| MIC_N    | [[sensor-microphone-dat]] | GND   |                     |
| MIC_P    |                           | VIN   |   [[VIN-dat]]                  |
| EAR_N    | [[earphone-dat]]          | PEN   | power_enable        |
| EAR_P    |                           | Reset |                     |

- [[keyboard-dat]]


Update logs - [[tech-dat]]

- well supported for [[GNSS-dat]] and [[bluetooth-dat]], at open area locating timing by GNSS is around 5-15 seconsds - [[location-dat]] - [[M2M-dat]] - [[SIM-dat]]

- [[SIMCOM-AT-location-dat]] - [[SIMCOM-at-dat]] 

Power supply == 18V 2A in [[dcdc-down-dat]] section Option 8201

![](2026-03-20-22-14-58.webp)

![](2026-03-20-22-15-08.webp)



## jumper list 

- GCT == GPIO4 -> GNSS_PWR_CTRL
- GBK == GNSS_VBKP  (voltage backup)-> VDD_EXT
- GPW == 1V8_GNSS -> VDD_EXT
- 3/5V == logic level 3V3 or 5V
- PEN == Power led indicator enable 

## Applications, category, tags, etc. 


## Demo Code and Video

[[serial-dat]] testing: 

![](2025-09-10-13-48-17.webp)

- RX0 / TX0 / VBUS / GND 


scenario 1 - [[NGS1142-dat]] - connect to a [[serial-dat]] usb cable and VBUS

jumper set to 5V

![](2026-12-26-19-36-34.png)

scenario 2 - [[NGS1142-dat]] - connect to a [[serial-dat]] usb cable and VIN 

jumper set to 3.3V 

![](2026-12-26-19-38-03.png)

scenario 3 - [[NGS1142-dat]] - connect to a [[serial-dat]] usb cable and [[battery-1s-dat]]

jumper set to 3.3V = fine 

![](2026-12-26-19-39-21.png)


## QA 

- `PEN` is power enable pin to dcdc regulator (VIN), active on LOW
- `VIN` == 4.2-18V Input Voltage Range

- `DTR` / `DI` pin directly to the module pins, logic level is the same to **VDD_DET** == 1.8V 

sleep mode

- diconnect the jumper between `VIN` and `VBUS` to avoid VBUS being detect 

## ref 

- [[A7670-dat]]

- old version [[NGS1131-dat]] - [[NGS1132-dat]]

- [[NGS1141]] 


