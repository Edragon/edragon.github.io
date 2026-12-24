
# 74hct245-dat 

- [[logic-level-shifter-dat]] - [[74xx1G125-dat]] - [[74hct245-dat]] - [[74HC4050-dat]]

- [[74xx-dat]] - [[NXP-dat]] - [[74hct245-dat]]



`74LVC245A`; `74LVCH245A`

Octal bus transceiver with direction pin with 5 V tolerant input/outputs (3-state)



`SN74AVC24T245` == 24-Bit Dual-Supply Bus Transceiver with Configurable Voltage Translation And 3-State Outputs


- [[74HC245-dat]]

SN74LVCH16T245 16-bit Dual-supply Bus Transceiver - With Configurable Level-Shifting/Voltage Translation and Tri-State Outputs

SN74AVC2T245 Dual-Bit Dual-Supply Bus Transceiver with Configurable LevelShifting / Voltage Translation and Tri-State Outputs


## SN74CBT3345

- Standard ’245-Type Pinout
- 5-Ω Switch Connection Between Two Ports
- TTL-Compatible Input Levels

https://www.ti.com/lit/ds/symlink/sn74cbt3345.pdf

![](2026-06-19-13-58-17.webp)



## compare 

Adding **74HC245** to the lineup completes a two-axis matrix across **speed/process generation (HC vs. VHC)** and **input logic threshold (pure CMOS vs. TTL-compatible `T`)**. All four remain 8-bit non-inverting octal bus transceivers with 3-state outputs (`DIR` and `OE` pins).

### Four-Way Comparison

| Metric                                 | **74HC245**                                       | **74HCT245**                               | **74VHC245**                                                   | **74VHCT245**                                             |
| -------------------------------------- | ------------------------------------------------- | ------------------------------------------ | -------------------------------------------------------------- | --------------------------------------------------------- |
| **Logic Family**                       | High-speed CMOS (CMOS input)                      | High-speed CMOS (TTL-compatible input)     | **Very High-Speed** CMOS (CMOS input)                          | **Very High-Speed** CMOS (TTL-compatible input)           |
| **Supply Voltage ($V_{CC}$)**          | **2.0 V – 6.0 V** (wide range, 3.3 V & 5 V)       | **4.5 V – 5.5 V** (5 V systems only)       | **2.0 V – 5.5 V** (wide range, 3.3 V & 5 V)                    | **4.5 V – 5.5 V** (primarily 5 V systems)                 |
| **Input High Threshold ($V_{IH}$)**    | **$0.7 \times V_{CC}$** (~3.5 V at 5 V supply)    | **2.0 V** (TTL level at 5 V supply)        | **$0.7 \times V_{CC}$** (~3.5 V at 5 V supply)                 | **2.0 V** (TTL level at 5 V supply)                       |
| **3.3 V Signal Driving 5 V Supply**    | **No** (3.3 V is below ~3.5 V threshold)          | **Yes** (3.3 V exceeds 2.0 V threshold)    | **No** (3.3 V is below ~3.5 V threshold)                       | **Yes** (3.3 V exceeds 2.0 V threshold)                   |
| **5 V Signal into 3.3 V Supply**       | **No** (upper clamp diode can back-feed $V_{CC}$) | **No** (not rated for 3.3 V operation)     | **Yes** (over-voltage tolerant inputs allow $V_{IN} > V_{CC}$) | **No** (not rated for 3.3 V operation)                    |
| **Propagation Delay ($t_{pd}$ @ 5 V)** | Slower (~12–25 ns)                                | Slower (~12–26 ns)                         | **Fast** (~3.5–8 ns)                                           | **Fast** (~3.5–8 ns)                                      |
| **Input Over-Voltage / Back-Drive**    | **No** (clamp diode to $V_{CC}$ on inputs)        | **No** (clamp diode to $V_{CC}$ on inputs) | **Yes** (no upper clamp diode; safer under partial power)      | **Yes** (no upper clamp diode; safer under partial power) |

---

### How 74HC245 Fits In

* **74HC245 vs. 74HCT245:** Both share the older HC speed tier and have input clamp diodes to $V_{CC}$ (do not exceed $V_{CC} + 0.5\text{ V}$ on inputs). **74HC245** covers wide supplies (2 V–6 V) for same-voltage bus buffering, whereas **74HCT245** trades away 3.3 V supply support for a 2.0 V TTL input threshold to step 3.3 V signals up to 5 V.
* **74HC245 vs. 74VHC245:** **74VHC245** is the faster, modern successor to **74HC245**, cutting propagation delay by roughly 3× and removing the upper input clamp diode so 5 V signals can safely feed a 3.3 V-powered part without back-powering the 3.3 V rail.

---

### Quick Selection Guide

* **Same-voltage bus buffering (3.3 V or 5 V, lower speed):** **74HC245** (cost-effective general-purpose buffer).
* **3.3 V to 5 V level shift (lower speed, e.g., LED strips or slow control lines):** **74HCT245** powered at 5 V.
* **3.3 V to 5 V level shift (higher speed or stricter input/power sequencing margin):** **74VHCT245** powered at 5 V.
* **5 V to 3.3 V step-down or fast same-voltage buffering:** **74VHC245** powered at 3.3 V.



## build 

- [[74hct245-dat]] - [[FT4232-dat]]

![](2026-12-25-02-24-23.png)


## ref 

- [[74xx-dat]]