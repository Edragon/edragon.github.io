# DPR1150 DAT


- [[DPR1150-dat]] - [[wireless-debugger-dat]]

https://www.electrodragon.com/product/wireless-debugger-usb-ttl-cmsis-dap/

## guide

Sender

- Server Side please connect to your PC USB port for data sending

Receiver

- Power only for target receiver side, USB port Type-C

Actions

- wait for both side on-module LED turn ON Blue
- and it is ready to use

## sender

- [[CH552-dat]] + [[ESP-01S-dat]]

flash by dev board - [[NWI1070-dat]]


## receiver

- [[ESP-12F-dat]]

Pin Definitions

| Left Out | Left ESP Pin | Right ESP Pin | Right Out |
| -------- | ------------ | ------------- | --------- |
| GND      | GND          | NGND          | NGND      |
| DIO      | GPIO 5       | RST           | GPIO 12   |
| CLK      | GPIO 4       | RX            | RX        |
| 3V3      | 3V3          | TX            | TX        |
| 5V       | 5V           | GPIO 0        | Flash     |

![](2023-12-25-16-55-08.webp)

![](2023-12-25-17-50-57.webp)



## Demos

![](2023-12-25-17-49-59.webp)

![](2023-12-25-17-50-29.png)


- https://twitter.com/electro_phoenix/status/1640668945953996803



## ref

- [[DPR1150]]

- [[NWI1077-dat]] - [[NWI1059-dat]]

- firmware - https://github.com/Edragon/ESP8266-proj

