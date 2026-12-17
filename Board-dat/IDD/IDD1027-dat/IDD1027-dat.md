

# IDD1027-dat

- [[ESP32-S3-dat]] - [[IDD1013-dat]] - [[IDD1027-dat]] - [[led-rgb-panel-dat]]

suitable boards - [[ESP32-S3-board-VCC-dat]] - [[ESP32-S3-board-WV-dat]] - [[ESP32-S3-board-dat]] 


- [[protection-power-dat]]

- [[IDD1013-dat]] - [[HUB75-dat]] - [[IDD1027-dat]]

- [[led-rgb-panel-dat]]

- [[LDR-dat]] - [[photoresistor-dat]] - [[sensor-light-dat]]

- [[protection-power-dat]]

- [[CONN-cable-Box-header-dat]] - [[HUB75-DAT]] - [[cable-ribbon-dat]]





## board map 

![](2026-03-12-15-40-24.png)

![](2026-12-16-21-10-05.png)


E_BUFF(mid two pins) to SEL1_BUFF or SEL1 

![](2026-04-02-21-51-45.webp)

prototype board 

![](2026-04-02-22-13-37.webp)

![](2026-04-02-22-14-02.webp)


## default pin for ESP32-S3 

https://github.com/mrfaptastic/ESP32-HUB75-MatrixPanel-I2S-DMA

    #include <ESP32-HUB75-MatrixPanel-I2S-DMA.h>

https://github.com/mrcodetastic/ESP32-HUB75-MatrixPanel-DMA/blob/master/src/platforms/esp32s3/esp32s3-default-pins.hpp

use default pin definitions from - libraries\ESP32_HUB75_LED_MATRIX_PANEL_DMA_Display\esp32s3-default-pins.hpp

    #define R1_PIN_DEFAULT 4
    #define G1_PIN_DEFAULT 5
    #define B1_PIN_DEFAULT 6
    #define R2_PIN_DEFAULT 7
    #define G2_PIN_DEFAULT 15
    #define B2_PIN_DEFAULT 16

    #define A_PIN_DEFAULT  18
    #define B_PIN_DEFAULT  8
    #define C_PIN_DEFAULT  3
    #define D_PIN_DEFAULT  42
    #define E_PIN_DEFAULT  -1 // required for 1/32 scan panels, like 64x64. Any available pin would do, i.e. IO32

    #define LAT_PIN_DEFAULT 40
    #define OE_PIN_DEFAULT  2
    #define CLK_PIN_DEFAULT 41


in which E_PIN_DEFAULT optionally connect by 3-way-jumper to IO17 or IO46


## pins info 

left pins 

| Pin  | Function | Note |
| ---- | -------- | ---- |
| IO4  | R1       |      |
| IO5  | G1       |      |
| IO6  | B1       |      |
| IO7  | R2       |      |
| IO15 | G2       |      |
| IO16 | B2       |      |
| IO17 |          |      |
| IO18 | A        |      |
| IO8  | B        |      |
| IO3  | C        |      |
| IO46 |          |      |
| IO9  |          |      |
| IO10 |          |      |
| IO11 |          |      |
| IO12 |          |      |
| IO13 |          |      |
| IO14 |          |      |

right pins 

| Pin  | Function | Note |
| ---- | -------- | ---- |
| TXD0 |          |      |
| RXD0 |          |      |
| IO1  |          |      |
| IO2  | OE       |      |
| IO42 | D        |      |
| IO41 | CLK      |      |
| IO40 | LAT      |      |
| IO39 |          |      |
| IO38 |          |      |
| IO37 |          |      |
| IO36 |          |      |
| IO35 |          |      |
| IO0  |          |      |
| IO45 |          |      |
| IO48 |          |      |
| IO47 |          |      |
| IO21 |          |      |
| IO20 |          |      |
| IO19 |          |      |

## 64x64 test 

test chip DP5125 / MV245B

![](2026-03-24-18-09-29.webp)


## update log 

v1.1 

- [[conn-pin-header-dat]] user higher 8.5mm pin header instead of 5.8mm header 
- [[CONN-DC-barrel-jack-dat]] = use lower version to fit on the back side 
- 8.5mm power connector, leave to un-solder
- add 3.96mm power connector, leave to un-solder (undefined yet)

![](2026-04-06-21-39-20.png)


## customization 

- if you prefer NOT to plug the board directly to the panel, and connect via a [[cable-ribbon-dat]] and leave the [[HUB75-dat]] connector un-soldered, also add normal two-row [[conn-pin-header-dat]] on the bottom:
- please add an order note for customization when checkout (all order notes will be processed manually) or contact us by email `info@electrodragon.com`

wiring, image the second board is the matrix panel - [[led-rgb-panel-dat]]

![](2026-09-13-15-35-06.webp)

![](2026-09-13-15-36-04.webp)






## ref 

- [[IDD1027]]