
# isolator-dat


- [[isolator-digital-dat]] - [[optical-coupler-dat]] - [[isolator-dat]] 


- [[isolator-dat]] - [[signal-input-dat]] - [[optical-coupler-dat]]



## chip 

- [[AD-digital-isolator-dat]] - [[isolator-dat]] - [[analog-device-dat]]



- [[mosfet-photo-dat]]


## Isolator power == B0505

![](2026-03-05-13-48-09.webp)


MGS30505 - Isolated Module DC DC Converter 1 Output 5V 600mA 4.5V - 9V Input



- [[isolator-power-dat]]



## info 

An **optical coupler** (optocoupler) and a **digital isolator** both provide galvanic isolation between circuits, but they differ fundamentally in how they cross the isolation barrier, their speed, aging behavior, power draw, and channel integration.

### Key Differences

| Dimension | Optical Coupler (Optocoupler) | Digital Isolator |
| --- | --- | --- |
| **Isolation Mechanism** | **Electrical $\rightarrow$ Optical $\rightarrow$ Electrical.** An internal LED shines across a transparent dielectric or air gap onto a phototransistor, photodiode, or logic gate. | **Capacitive or Magnetic Coupling.** Uses high-frequency carrier pulses or edge/pulse modulation across $\text{SiO}_2$ (silicon dioxide) or polyimide isolation layers. |
| **Speed & Propagation Delay** | **Slower.** Standard phototransistor types are typically **under 1 Mbps**; high-speed logic optocouplers reach **10–25 Mbps**, with tens of nanoseconds to microseconds of delay. | **Much Faster.** Commonly supports **100–150 Mbps** with low propagation delay (often **10–50 ns**) and tight pulse-width distortion. |
| **Aging & Reliability** | **LED degradation (CTR decay).** Current Transfer Ratio (CTR) drops over time and at high temperatures, requiring design margin. | **No optical wear-out.** Solid-state capacitive or inductive barriers avoid LED luminance loss and stay consistent across temperature. |
| **Power & External Parts** | **Higher drive current & discrete passives.** LEDs often take **5–20 mA** of forward current and need current-limiting resistors (plus pull-ups/downs on open-collector outputs). | **Lower power & fewer externals.** Direct CMOS logic levels with low quiescent current; needs bypass capacitors and isolated supplies on both sides ($V_{CC1}$ and $V_{CC2}$). |
| **Noise Immunity (CMTI)** | **Moderate.** Typical Common-Mode Transient Immunity (CMTI) is around **10–25 kV/µs** due to higher barrier capacitance. | **High.** Often **100+ kV/µs**, making it well suited to noisy switching environments like motor drives and power stages. |
| **Channel Density** | **Lower.** Single, dual, or quad packages are standard, with larger footprints at high isolation ratings. | **Higher.** Easily packs multiple channels (such as 4-channel SPI buses) into compact SOIC packages. |

---

### Representative Parts

**Optical Couplers**

* **Toshiba TLP291:** Compact 4-pin SOIC phototransistor optocoupler rated for **3.75 kV** isolation, suited to low-speed signal sensing and power supply feedback.
* **Vishay CQY80NG:** 6-pin DIP phototransistor optocoupler with **5 kVrms** isolation and a 50%–90% CTR range for general high-voltage separation.
* **Vishay ILQ621:** 4-channel through-hole optocoupler rated for **5.3 kV** isolation when multiple low-speed isolated lines are needed.

**Digital Isolators**

* **TI ISO7221CD:** Dual-channel digital isolator supporting **25 Mbps** and **4000 Vrms** isolation across 2.8 V–5 V rails.
* **TI ISO7021D:** Ultra-low-power dual-channel isolator designed for power-constrained sensing and industrial nodes.
* **TI ISO7841DW:** 4-channel digital isolator supporting **100 Mbps** and **5.7 kVrms** reinforced isolation for multi-line digital interfaces like SPI.

---

### When to Choose Which

* **Choose an optical coupler** for analog feedback loops (such as isolated power supply regulation), low-speed status/switch inputs, AC zero-crossing detection (via triac/photo-triac types), or simple unidirectional LED drive where you do not want to power a full active logic transceiver on both sides.
* **Choose a digital isolator** for high-speed digital buses (SPI, high-baud UART, isolated CAN/RS-485 transceivers), high-CMTI switching environments, multi-channel layouts, or designs where long-term CTR drift is undesirable and both sides have logic power rails.






## ref 

- [[logic-dat]]