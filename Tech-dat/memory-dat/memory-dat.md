
# memory-dat




- [[TLI-dat]] - [[TLIFE50AMSH3-MRE-dat]] - [[EMMC-dat]] - [[memory-dat]]



- [[sd-dat]] - [[flash-dat]] - [[spi-flash-dat]] - [[EEPROM-dat]]

- [[SDIO-dat]]

- [[RAM-dat]]

- [[DDR-dat]] - [[memory-dat]]


legacy wiki page == https://www.electrodragon.com/w/index.php?title=Category:Memory

https://www.electrodragon.com/w/Memory


## board 

- [[memory-dat]] - [[MOT1024-dat]] - [[MSP1037-dat]]





## USB

- [[USB-dat]] - [[USB-OTG-dat]]

- [[USB-CDC-dat]] - [[USB-HID-dat]] - [[USB-MSC-dat]] - [[USB-DFU-dat]] - [[WebSerial-dat]]

- [[ESP32-S3-SDK-dat]] SPIFFS over USB

| Method                     | How it Works                                                               | Pros                                            | Cons                                                             |
| -------------------------- | -------------------------------------------------------------------------- | ----------------------------------------------- | ---------------------------------------------------------------- |
| **USB CDC (Serial)**       | Use ESP32 as a virtual COM port, send file chunks, write to SPIFFS.        | Simple, fast, Arduino example ready.            | Needs a custom PC-side tool.                                     |
| **USB HID**                | Implement HID protocol, PC app sends packets, ESP32 writes them to SPIFFS. | Works like a custom USB device (gamepad style). | More coding, needs PC app to talk HID.                           |
| **USB MSC (Mass Storage)** | Make ESP32 appear as a USB flash drive, map it to SPIFFS/LittleFS.         | Very user-friendly (drag & drop files).         | More complex, risk of flash corruption if PC writes incorrectly. |
| **USB DFU / WebSerial**    | Use DFU or ESP Web Tools to push files.                                    | Standard protocol, browser-based.               | May need partition config.                                       |

- [[WIFI-SDK-dat]]



## SDIO 

![](2025-08-07-12-49-50.webp)


## use a tools instead of fat fingers 

![](2025-04-08-17-14-23.webp)


## chip 


- [[SL8521ET-dat]] - [[location-dat]] - [[bluetooth-dat]] - [[LTE-dat]] - [[CPU-dat]] - [[GPU-dat]] - [[cellular-dat]] - [[wifi-dat]] - [[memory-dat]]




## build 

- [[microsd-dat]] - [[flash-dat]]  W25Q128JVSIQ

![](2026-10-02-02-58-56.webp)






## ref 

- [[sd]] - [[memory]]