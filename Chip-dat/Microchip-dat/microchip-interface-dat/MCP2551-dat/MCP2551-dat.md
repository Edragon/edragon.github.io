

# MCP2551-dat


- [[can-dat]] - [[microchip-interface-dat]] - [[microchip-dat]] - [[interface-dat]] 

SPI to CAN - [[MCP2551-dat]] - [[microchip-interface-dat]] - [[microchip-dat]] - [[interface-dat]]


The MCP2551 is a fault-tolerant, high-speed CAN (Controller Area Network) transceiver by Microchip Technology that interfaces a CAN controller with the physical differential bus at speeds up to 1 Mb/s. Note that Microchip marks the MCP2551 as Not Recommended for New Designs in favor of newer alternatives like the MCP2561.

Key Specifications & Features

- • Data Rate & Bus: **Up to 1 Mb/s**; ISO-11898 physical layer; supports up to 112 nodes and 12V/24V systems.
- • Supply Voltage & Current: 4.5V to 5.5V (5V nominal); up to 75 mA max supply current; low-current standby mode.
- • Operating Modes (via Pin 8, RS): High-Speed mode (RS tied to VSS), Slope-Control mode (external resistor \(R_{EXT}\) to ground to reduce EMI), and Standby/Sleep mode (RS set high).
- • Protections: Short-circuit and high-voltage transient protection on CANH/CANL, TXD permanent dominant (ground-fault) detection, power-on reset, brown-out protection, and thermal shutdown at 165°C.
- • Temperature Grades & Packages: Industrial (-40°C to +85°C) and Extended (-40°C to +125°C) in 8-lead PDIP and SOIC packages.




## ref 