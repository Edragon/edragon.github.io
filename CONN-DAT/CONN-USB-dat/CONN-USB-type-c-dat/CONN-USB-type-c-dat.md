
# CONN-USB-type-c-dat



- [[USB-4.0-dat]] - [[USB-3.1-dat]] - [[USB-3.0-dat]] - [[USB-2.0-dat]] - [[conn-USB-type-c-female-24p-dat]]

- [[CONN-USB-type-c-dat]] - [[USB-type-C-dat]] 


- [[CONN-USB-type-c-female-dat]] - [[CONN-USB-type-c-male-dat]] - [[USB-SDK-type-c-dat]] - [[CONN-USB-type-c-dat]]


- [[CONN-USB-type-c-dat]] - [[USB-SDK-type-c-dat]] - [[cable-USB-type-c-dat]]

- [[type-c-hdk-dat]] - [[EDA-footprint-dat]] - [[PCB-dat]]

- [[peripherals-dat]]

- [[USB-SDK-dat]]

- [[impedance-dat]]

- [[CONN-USB-type-c-female-6P-dat]]



## debug board 

![](2026-12-30-18-01-50.png)


## pin definitions 

### completed pins == 26 

A standard full-featured USB Type-C connector has **24 electrical signal pins** (arranged symmetrically in two rows: `A1–A12` and `B1–B12`).

When a datasheet, footprint, or supplier listing (such as on LCSC/JLC) refers to a **"26-pin" USB Type-C connector**, the **extra 2 pins are the mechanical metallic shielding/mounting shell tabs (SHIELD / GND)** rather than additional USB protocol signals.

---

#### 1. Full 24-Pin Electrical Definition (Receptacle)

| Pin | Signal | Function | Pin | Signal | Function |
| --- | --- | --- | --- | --- | --- |
| **A1** | **GND** | Ground return | **B12** | **GND** | Ground return |
| **A2** | **SSTXp1** (`TX1+`) | SuperSpeed TX Pair 1 (+) | **B11** | **SSRXp1** (`RX1+`) | SuperSpeed RX Pair 1 (+) |
| **A3** | **SSTXn1** (`TX1-`) | SuperSpeed TX Pair 1 (-) | **B10** | **SSRXn1** (`RX1-`) | SuperSpeed RX Pair 1 (-) |
| **A4** | **VBUS** | Bus Power (5V–48V PD) | **B9** | **VBUS** | Bus Power (5V–48V PD) |
| **A5** | **CC1** | Configuration Channel 1 | **B8** | **SBU2** | Sideband Use 2 (DP AUX / Audio) |
| **A6** | **Dp1** (`D+`) | USB 2.0 Differential (+) | **B7** | **Dn2** (`D-`) | USB 2.0 Differential (-) |
| **A7** | **Dn1** (`D-`) | USB 2.0 Differential (-) | **B6** | **Dp2** (`D+`) | USB 2.0 Differential (+) |
| **A8** | **SBU1** | Sideband Use 1 (DP AUX / Audio) | **B5** | **CC2** | Configuration Channel 2 (`VCONN` on plug) |
| **A9** | **VBUS** | Bus Power (5V–48V PD) | **B4** | **VBUS** | Bus Power (5V–48V PD) |
| **A10** | **SSRXn2** (`RX2-`) | SuperSpeed RX Pair 2 (-) | **B3** | **SSTXn2** (`TX2-`) | SuperSpeed TX Pair 2 (-) |
| **A11** | **SSRXp2** (`RX2+`) | SuperSpeed RX Pair 2 (+) | **B2** | **SSTXp2** (`TX2+`) | SuperSpeed TX Pair 2 (+) |
| **A12** | **GND** | Ground return | **B1** | **GND** | Ground return |

---

#### 2. What Are the Extra 2 Pins (25 & 26)?

* **Pins 25 & 26 (or `S1`/`S2`, `MH1`/`MH2`, `SHIELD`)**: Metallic shell ground/mounting legs. In footprints with 4 shell mounting tabs, two opposite pairs are often tied together or numbered as pins 25 and 26 in the schematic symbol so you can connect the connector housing to chassis ground / PCB `GND` (often via an RC isolation network or directly to `GND` depending on EMI design).

---

#### 3. Key PCB Design Notes

* **Rotational Symmetry**: The rows are inverted (`A1` sits directly opposite `B12`), allowing reversible plug insertion.
* **CC1 & CC2 (`A5`, `B5`)**: Never tie `CC1` and `CC2` together. For a **Sink (UFP)** device, place an independent **5.1 kΩ pull-down resistor (`Rd`)** from each CC pin to `GND` so e-marked cables work properly.
* **USB 2.0 (`D+`/`D-`)**: On a receptacle, short `A6` to `B6` (`D+`) and `A7` to `B7` (`D-`) with minimal stub length so USB 2.0 works in both orientations.
* **SuperSpeed (`TX`/`RX`) & `SBU`**: Keep differential pairs impedance-controlled (85 Ω–90 Ω differential); if your design is USB 2.0 only, leave `TX1/2`, `RX1/2`, and `SBU1/2` unconnected (`NC`).


### common 16 pins == 8 + 8 

- A1 GND
- A4 VBUS
- A5 CC1
- A6 DP1
- A7 DN1
- A8 SBU1
- A9 VBUS
- A12 GND

- B12 GND
- B9 VBUS
- B8 SBU2
- B7 DN2
- B6 DP2
- B5 CC2
- B4 VBUS
- B1 GND


## common connectors 


### type-C 9 pins 

![](2026-03-15-01-51-26.webp)

type-C 14 pins 

### type-C 16 pins == common used version 


![](2026-03-15-01-52-20.webp)

### type-C 16 pins vertical SMD 

- difficult to manufacture / populate 

![](2026-04-20-16-48-47.webp)


### type-C 16 pins vertical PTH - V1.1 

![](2026-04-20-16-51-52.webp)

![](2026-04-20-16-52-23.webp)

### type-C 16 pins vertical PTH - V1.0 

![](2026-04-23-19-01-39.webp)


### type-C 16 pins vertical PTH - V0.9

![](2026-04-23-18-56-52.webp)

### type-C 16 pins board clipper and vertical PTH

board thickness == 0.8 mm

![](2026-04-20-19-06-44.webp)


## hardware 

wiring 

![](2026-04-11-15-01-20.png)
[[USB-type-c-dat]]


- [[iphone-17-dat]] 20pins [[usb-type-c-dat]] - [[usb-type-c]] - [[usb-SDK]]

![](2025-11-20-14-56-28.webp)

线材eMarker信息，方案为Coaxial（0x367e）,具备50V5A 240W EPR供电能力，速率规格为USB4 Gen4（80Gb）。



## history 

USB Type-C encompasses many protocols such as USB 3, USB4, Thunderbolt 3, Thunderbolt 4, etc. Different product applications correspond to different USB version speeds, as shown in the table below:

![](2024-05-09-12-51-12.webp)

Although they all use the USB Type-C interface, due to differences in protocol versions and speeds, achieving optimal performance requires consistency in matching the system/device/USB Type-C cable. Different devices or systems also require different cables. Just considering speed, USB Type-C cables have the following distinctions:

![](2024-05-09-12-51-37.webp)

As transmission speeds increase, the power demand for high-speed devices also grows larger. Therefore, USB Type-C must introduce various specifications to cope. The USB PD Revision 3.1 specification released by USB-IF in 2021 proposed EPR (Extended Power Range) power supply, requiring a maximum of 240W to meet the demand for high power supply. In summary, the numerous classifications of cable specifications and version speeds are almost dazzling, inevitably causing confusion for consumers when making purchases.

To improve this situation, in March 2022, USB-IF proposed certification combining cable transmission speed and supported power capability, and redefined cable specifications. In the future, cables will no longer be differentiated by version, but rather by "universal speed and power supply."

![](2024-05-09-12-52-02.webp)


## type-c pin definitions

The USB Type-C connector has 24 pins. Here is the pinout for the receptacle:

**Top Row:**

| Pin | Name   | Description                                     |
| --- | ------ | ----------------------------------------------- |
| A1  | GND    | Ground                                          |
| A2  | SSTXp1 | SuperSpeed Differential Pair #1, TX, Positive   |
| A3  | SSTXn1 | SuperSpeed Differential Pair #1, TX, Negative   |
| A4  | VBUS   | Bus Power                                       |
| A5  | CC1    | Configuration Channel                           |
| A6  | Dp1    | USB 2.0 Differential Pair, Position 1, Positive |
| A7  | Dn1    | USB 2.0 Differential Pair, Position 1, Negative |
| A8  | SBU1   | Sideband Use (SBU)                              |
| A9  | VBUS   | Bus Power                                       |
| A10 | SSRXn2 | SuperSpeed Differential Pair #2, RX, Negative   |
| A11 | SSRXp2 | SuperSpeed Differential Pair #2, RX, Positive   |
| A12 | GND    | Ground                                          |

**Bottom Row:**

| Pin | Name   | Description                                     |
| --- | ------ | ----------------------------------------------- |
| B12 | GND    | Ground                                          |
| B11 | SSRXp1 | SuperSpeed Differential Pair #1, RX, Positive   |
| B10 | SSRXn1 | SuperSpeed Differential Pair #1, RX, Negative   |
| B9  | VBUS   | Bus Power                                       |
| B8  | SBU2   | Sideband Use (SBU)                              |
| B7  | Dn2    | USB 2.0 Differential Pair, Position 2, Negative |
| B6  | Dp2    | USB 2.0 Differential Pair, Position 2, Positive |
| B5  | CC2    | Configuration Channel                           |
| B4  | VBUS   | Bus Power                                       |
| B3  | SSTXn2 | SuperSpeed Differential Pair #2, TX, Negative   |
| B2  | SSTXp2 | SuperSpeed Differential Pair #2, TX, Positive   |
| B1  | GND    | Ground                                          |

**Key Points:**
*   **Symmetry:** The pinout is symmetrical, allowing the plug to be inserted either way up.
*   **USB 2.0:** Only one set of D+/D- pins (either A6/A7 or B6/B7) is connected through the cable at any time.
*   **SuperSpeed:** TX/RX pairs are used for high-speed data (USB 3.x, DisplayPort Alt Mode, Thunderbolt, etc.).
*   **CC Pins:** Used for detecting connection, orientation, role (Host/Device/DRP), and managing Power Delivery (PD).
*   **SBU Pins:** Used for Alternate Modes, such as DisplayPort or Audio Adapter Accessory Mode.
*   **VBUS/GND:** Provide power and ground reference. Multiple pins are used to handle higher currents for Power Delivery.

- [[DisplayPort-dat]] - [[Thunderbolt-dat]]

## Conversion to USB 2.0 

- [[USB-2.0-dat]] - [[USB-3.0-dat]] - [[USB-4.0-dat]]

- VBUS: Connect one or more Type-C VBUS pins (A4, A9, B4, B9) to the USB-A VBUS pin (Pin 1).
- GND: Connect one or more Type-C GND pins (A1, A12, B1, B12) to the USB-A GND pin (Pin 4).
- D+: Connect one of the Type-C D+ pins (A6 or B6) to the USB-A D+ pin (Pin 3).
- D-: Connect the corresponding Type-C D- pin (A7 or B7) to the USB-A D- pin (Pin 2).
- CC Pin: This is crucial for Type-C. For a simple adapter presenting a USB-A port, one of the CC pins (A5 or B5) on the Type-C plug needs a 5.1 kΩ pull-down resistor (Rd) connected to GND. This signals to the connected Type-C device that it's attached to a legacy USB downstream-facing port (like the one provided by the adapter).

Note:

- This only covers USB 2.0 functionality. Converting for USB 3.x SuperSpeed requires connecting the SSTX and SSRX pairs as well, which is more complex.
- Features like Power Delivery (PD) beyond basic 5V and Alternate Modes (like DisplayPort) are not supported through this simple conversion.
- Commercial adapters and cables handle this internal wiring. Building such an adapter requires careful attention to the USB specifications, especially regarding the CC pin configuration.


## wiring to CM4 
![](2023-11-30-15-27-29.webp)




## common problem 

- data lines are not well connected 




## ref 

- [[CONN-usb-type-c]] - [[CONN-USB-type-c-V]]

- [[CONN-USB-type-c]] - [[CONN-USB]]

- [[usb-SDK]] - [[type-c]] - [[type-c-cable]]