
# RC-protocols-dat


- [[RC-protocols-dat]] - [[betaflight-receiver-dat]]


- [[RC-protocols-dat]] - [[ELRS-dat]] - [[FRSKY-dat]] - [[FLYSKY-dat]] - [[WFLY-dat]]




- [[FRSKY-dat]] 

- [[FLYSKY-dat]] == 

- [[WFLY-dat]]

- [[SBUS-dat]] 

- [[PPM-dat]] 

- [[MAVlink-dat]]

- [[projects-dat]] - multiple-protocols - https://github.com/pascallanger/DIY-Multiprotocol-TX-Module





## setup 

2/13

- Model name FR
- Timer 1 OFF
- Timer 2 OFF
- Timer 3 OFF
- E.Limits
- [Reset.]
- E.Trims ✔
- Show Trims No
- Trim Step Fine
- Throttle 
- Pre-start. Checks
- Ctr Beer RETA1 
- ADC filter Global
- Reg ID *
- Internal RF 
  - Mode OFF
- External RF
  - Mode MULTI
  - Type Frsky x
  - Subtype CH_16
  - Status No telemetry
  - Ch. Range CH1-16
  - Receiver 00 [Brd] [Rng]
  - Low Power 口 
  - Freq tune 0 RSSI(0) 
  - Bind Ch. 口
  - Failsafe Not set
- Trainer
  - Mode Slave/Jack
  - Ch. Range CH1-8
  - PPM frame 22.5ms 300u - 
- Enabled Features


### setup explanations 

These options come from the **Model Setup** page in **EdgeTX** (on your **RadioMaster Pocket**), configured to use an external multi-protocol module (such as a Nano 4-in-1 module) to control an FrSky receiver (like your Happymodel Mobula6).

Here is a breakdown of what each setting does:

---

#### 1. General Model & Timer Settings

* **Model name `FR**`: The display name of the currently active model profile (short for FrSky).
* **Timer 1 / 2 / 3 `OFF**`: Programmable flight timers (countdown or stopwatch) that can be triggered by switches or throttle position to track battery flight time.
* **E.Limits (Extended Limits)**: Unchecked (`OFF`). When enabled, it allows servo/channel output throws to exceed the standard $\pm 100\%$ range up to $\pm 125\%$ or $\pm 150\%$ (useful for mechanical linkages on fixed-wings or RC boats, usually kept off for Betaflight quads).
* **`[Reset.]`**: A shortcut menu to reset flight data, timers, or telemetry values for the current session.

---

#### 2. Trims & Pre-Flight Checks

* **E.Trims `✔` (Extended Trims)**: Enabled. Allows the trim buttons to shift the center point across the entire travel range instead of just a small percentage. *(Tip: For Betaflight quads like the Mobula6, trims are normally kept centered at 0, so avoid accidentally bumping them).*
* **Show Trims `No**`: Hides the numerical trim offset values on the main home screen.
* **Trim Step `Fine**`: Sets how much each click of a trim button adjusts the center point (`Fine` gives small, precise increments).
* **Throttle**: Sub-menu for throttle source, trim-idle-only (`T-Trim`), and throttle reverse.
* **Pre-start. Checks**: Configures warnings when powering on the radio or switching models (e.g., warning if the throttle isn't at zero or if arm switches are active).
* **Ctr Beep `RETA1**`: Plays an audible beep when the main gimbals (**R**udder, **E**levator, **T**hrottle, **A**ileron) or pot/slider **1** pass through their exact center point.
* **ADC filter `Global**`: Uses the radio's global analog-to-digital converter smoothing filter on gimbal inputs to reduce jitter (you typically want this OFF in global settings for low-latency FPV drones, or let Betaflight's RC smoothing handle it).
* **Reg ID `***`: The Registration ID used by certain protocols (like FrSky ACCESS) for receiver registration.

---

#### 3. Internal & External RF (Radio Frequency)

* **Internal RF -> Mode `OFF**`: Turns off the RadioMaster Pocket’s built-in CC2500 RF chip to save battery and prevent interference, since you are using an external module.
* **External RF -> Mode `MULTI**`: Enables the external Nano module bay on the back of the Pocket and sets it to communicate with a **Multi-Protocol Module (MPM)**.
* **Type `Frsky X**`: Selects the FrSky D16 protocol family (compatible with FrSky X-series receivers and Betaflight `FRSKY_X` SPI receivers like the Crazybee F4FR Lite).
* **Subtype `CH_16**`: Sets the sub-protocol variant—specifically standard 16-channel FCC mode (as opposed to `CH_8` or EU-LBT `LBT_16`).
* **Status `No telemetry**`: Indicates the radio is not currently receiving telemetry data back from the quad (either the quad is unplugged, or the SPI receiver/module isn't sending telemetry).
* **Ch. Range `CH1-16**`: Defines which EdgeTX mixer channels are transmitted over the RF link.
* **Receiver `00` `[Bnd]` `[Rng]**`:
* **`00`**: The Receiver Match number (unique ID assigned to the quad during binding so you don't accidentally fly the wrong model).
* **`[Bnd]` (Bind)**: Puts the external module into binding mode to pair with a receiver.
* **`[Rng]` (Range)**: Drops RF transmit power significantly so you can perform a walk-away range check on the ground before flying.


* **Low Power `口**`: Unchecked. When checked, locks the external module to low RF output power (for indoor flying or bench testing).
* **Freq tune `0` `RSSI(0)**`: Fine-tunes the RF carrier frequency offset (`-128` to `+127`) to compensate for crystal tolerances between the module and CC2500/FrSky receivers. `RSSI(0)` shows the live signal strength during tuning.
* **Bind Ch. `口**`: Allows binding only specific channels (used on certain receivers to map PWM pins to higher channels like CH9–16).
* **Failsafe `Not set**`: Defines what the receiver outputs if the radio signal is lost. *(Note: On Betaflight quads, setting this to **No Pulses** is standard so Betaflight immediately detects signal loss and triggers its own failsafe).*

---

#### 4. Trainer & System Features

* **Trainer -> Mode `Slave/Jack**`: Configures the DSC trainer port (or USB/Bluetooth trainer) to output your stick movements as a student/slave radio—commonly used when plugging the Pocket into a PC via USB for FPV simulators (though USB Joystick mode handles this automatically).
* **Ch. Range `CH1-8**`: Sends channels 1 through 8 over the trainer connection.
* **PPM frame `22.5ms 300u -**`: Sets the Pulse Position Modulation signal timing (22.5 ms frame length, 300 µs separator pulse, negative polarity) when outputting an analog trainer signal.
* **Enabled Features**: Sub-menu allowing you to hide or show specific model setup tabs (such as Heli, Flight Modes, Curves, Logical Switches, or Special Functions) to keep the UI clean.



## new advanced compare 

- [[ELRS-dat]] - [[MLRS-dat]]


mLRS vs. ELRS 

Both **mLRS** and **ELRS (ExpressLRS)** are open-source radio link systems utilizing Semtech LoRa spread-spectrum technology, but they serve fundamentally different design priorities and use cases.

## 1. Core Design Priorities & Latency
* **ELRS (ExpressLRS)**: 
  * **Priority**: Ultra-low latency and high refresh rates, engineered to provide a wired-like, instant stick feel.
  * **Architecture**: RC control channels are always the absolute top priority. While it supports telemetry (including MAVLink forwarding in recent versions), bandwidth is biased toward keeping stick latency minimal.
* **mLRS (MAVLink Long Range System)**:
  * **Priority**: High-reliability, robust bidirectional telemetry bandwidth tailored specifically for full-featured autopilots like ArduPilot and PX4.
  * **Architecture**: RC control and telemetry share equal priority. It does not chase hundreds of hertz of stick refresh rate (typically operating around 19Hz to 50Hz), but it delivers a reliable, high-throughput bidirectional data pipe.

## 2. Telemetry and Data Bandwidth
* **ELRS**: Adequate for basic telemetry (battery voltage, GPS coordinates, RSSI), but its telemetry packet rate and buffer sizes are constrained to protect the primary RC link.
* **mLRS**: Built natively around the **MAVLink protocol**. It handles heavy bidirectional telemetry streams efficiently, making it ideal for full ground station interaction (e.g., QGroundControl, Mission Planner, real-time parameter tuning, and Yaapu scripts).

## 3. Ideal Use Cases
* **ELRS is best for**:
  * FPV quadcopters (cinewhoops, freestyles, racers) requiring millisecond-level reaction times.
  * Line-of-sight (LOS) or medium-range flights where stick responsiveness is paramount.
* **mLRS is best for**:
  * Long-range fixed-wing aircraft, VTOLs, and autonomous rovers/robots.
  * Beyond Visual Line of Sight (BVLOS) missions where the operator relies heavily on automated waypoint navigation, live ground station monitoring, and heavy data exchanges rather than aggressive manual acrobatics.

## 4. Ecosystem & Hardware
* **ELRS**: A massive, mainstream ecosystem supported by numerous hardware manufacturers (RadioMaster, Happymodel, BETAFPV) with low-cost components and seamless Wi-Fi firmware updates.
* **mLRS**: A niche, highly capable open-source project (led by developer OlliW). Hardware options are growing (such as dedicated 1W modules from Matek), but it caters primarily to technical enthusiasts, developers, and advanced autonomous robotics builders.



## Quick Comparison Summary

| Feature                 | ELRS 915MHz 1W                                   | mLRS 915MHz 1W                                             |
| :---------------------- | :----------------------------------------------- | :--------------------------------------------------------- |
| **Primary Focus**       | Extreme low-latency RC control                   | High-reliability bidirectional MAVLink telemetry & control |
| **Refresh Rate**        | Extremely high (up to several hundred or 1000Hz) | Moderate (typically 19Hz – 50Hz)                           |
| **Telemetry Bandwidth** | Limited / lightweight secondary channel          | Robust, high-throughput full-duplex pipe                   |
| **Typical Platform**    | FPV drones, multirotors, freestyle quads         | Long-range fixed-wing, autonomous VTOLs, rovers            |
| **Ecosystem Maturity**  | Mass-market industry standard                    | Advanced hobbyist / developer community                    |





## legacy compare 
---

核心对比

协议
• 睿斯凯 FrSky: ACCST / ACCESS
• 富斯 FlySky: AFHDS 2A / 3

定位
• 睿斯凯 FrSky: 中高端（曾经）
• 富斯 FlySky: 入门性价比

遥测
• 睿斯凯 FrSky: ✅ 好（ACCESS 强）
• 富斯 FlySky: ✅ iBus

授权
• 睿斯凯 FrSky: 封闭收费
• 富斯 FlySky: 相对开放

现状
• 睿斯凯 FrSky: 被 ELRS 冲击
• 富斯 FlySky: 入门市场稳定

代表机型
• 睿斯凯 FrSky: Taranis X9D
• 富斯 FlySky: FS-i6X

---

关键：它们和 ELRS 的关系（跟你相关）

你用的是 ELRS（ExpressLRS）——开源协议
睿斯凯/富斯是两家公司的私有协议

三者对比：

  ELRS（开源）：免费、开放、距离远、延迟低 → 现代 FPV 主流 ✅
  FrSky ACCST/ACCESS：稳定但封闭收费 → 逐渐被替代
  FlySky AFHDS：便宜入门 → 老玩家存量市场



- [[SBUS-dat]] - [[CRSF-dat]] - [[RC-protocols-dat]]




## compare 

| Feature          | SBUS RX                                                       | Crossfire (CRSF) RX         |
| ---------------- | ------------------------------------------------------------- | --------------------------- |
| Data Direction   | One-way (Receiver $\rightarrow$ FC)                           | Two-way / Bidirectional     |
| UART Pins Needed | 1 pin (RX only)                                               | 2 pins (TX and RX)          |
| Telemetry        | None (requires separate wiring)                               | Built-in (fully integrated) |
| Latency          | Higher (~14 ms)                                               | Ultra-low (~4–7 ms)         |
| Signal Inversion | Inverted (requires specific hardware inverter on some boards) | Uninverted (standard UART)  |



# RC Receiver Output Types

| Output Type | Signal Type                         | Electrical Level    | Latency                | Channels   | Direction     | Notes                                                      |
| ----------- | ----------------------------------- | ------------------- | ---------------------- | ---------- | ------------- | ---------------------------------------------------------- |
| **PWM**     | Analog pulse-width (1 per wire)     | 3.3–5V (depends RX) | High (~20–30 ms)       | 1 per wire | One-way       | Oldest style, many wires, bulky.                           |
| **PPM**     | Serial multiplexed pulses (CPPM)    | 5V TTL              | Medium (~20 ms)        | 8–12       | One-way       | All channels in one wire, jitter-prone.                    |
| **SBUS**    | Digital serial (inverted UART)      | 3.3V (inverted)     | Medium-fast (~9–15 ms) | Up to 16   | One-way       | Common in FrSky/Futaba, needs inverter handling.           |
| **CRSF**    | Digital UART serial (bidirectional) | 3.3V TTL            | Very low (~3–7 ms)     | 12–16+     | Bidirectional | Fastest, includes telemetry & config, reliable long range. |

# Key Takeaways
- **PWM** → Each channel has its own wire → outdated for multirotors.  
- **PPM** → Cleaner wiring, but more jitter due to analog timing.  
- **SBUS** → Digital, widely used, good compromise but slightly slower.  
- **CRSF** → Modern standard (Crossfire, ELRS), lowest latency, telemetry, smart communication.  




## RC-signals

- [[WIFI-DAT]]


### Proprietary modulation schemes（专有调制方案）

Toy RC systems may use other modulation methods like [[DSSS-dat]], [[FHSS-dat]], or non-standard GFSK configurations.

- [[GFSK-dat]] = [[NRF24L01-dat]]

- [[SBUS-dat]] - [[PPM-dat]] - [[PWM-dat]]

Frequency Hopping:

Many toy-grade RC transmitters hop between frequencies.

#### DSSS (Direct Sequence Spread Spectrum)

DSSS (Direct Sequence Spread Spectrum) is a method of transmitting radio signals by spreading the signal over a wider frequency band than the original data rate requires.

**How DSSS Works:**

The original data signal is multiplied by a "chipping code", a sequence of faster bits called "chips."

This process spreads the energy of the signal over a wider bandwidth.

The receiver, knowing the same chipping code, can reconstruct the original data.

**Key Features:**

Spreads signal across wide frequency band (increases resistance to interference and jamming).

More secure and harder to intercept.

Improves signal robustness in noisy environments.

**DSSS in Real-World Use:**

Used in older Wi-Fi standards (like 802.11b).

Also found in some military and commercial RF systems.

Some toy-grade 2.4GHz systems may use simple DSSS-like techniques to reduce cost and avoid interference.

**Comparison with FHSS:**

DSSS spreads signal continuously across a wide band.

FHSS (Frequency Hopping Spread Spectrum) hops between frequencies in a sequence.

### Compare with WIFI 

| Feature     | Wi-Fi (ESP8266)             | DSSS RC (Toy/Hobby)            |
| ----------- | --------------------------- | ------------------------------ |
| Range       | 30–100m typical             | 20m (toy) to >1km (hobby)      |
| Latency     | Medium                      | Very low                       |
| Robustness  | Lower (affected by routers) | High (designed for RF control) |
| Ease of Use | Easy (phone control)        | Needs RC Tx/Rx                 |


## RC-protocols 

- [[edge-tx-dat]]

- [[CRSF-dat]] 
  
- [[FrSky-dat]] == [[CC2500-dat]] 

- [[ELRS-dat]] - [[ELRS-RX-dat]] - [[ELRS-TX-dat]]


## SDR 

Reverse engineering with a software-defined radio (SDR) (like RTL-SDR or HackRF).

    You could record the RF signal and analyze it to reverse engineer the protocol.

    This is complex and requires RF/digital signal processing (DSP) knowledge.

Sniffing with NRF24L01+ in promiscuous mode (some hacks exist, but limited).

    Might capture packets from other NRF24L01 devices only.

    Won’t work for general 2.4GHz devices.

- [[RTL-SDR-dat]] - [[hackrf-dat]]


## Step-by-Step: How to Sniff 2.4GHz RC Signal

1. Gather Tools
2. 
RTL-SDR dongle (most only go up to ~1.7 GHz → Not enough for 2.4GHz)

→ You need:

- A HackRF One (recommended – covers 1 MHz to 6 GHz)
- OR a CC2500 module (common 2.4GHz transceiver used in RC gear)
- OR an ESP32 with promiscuous mode (works only for Wi-Fi packets)






# RC-TX-dat

- [[ELRS-dat]]

- [[Flysky-dat]] == iBUS (FlySky)

- FRsky 



## Long-Range RC Links 

| System / Peer         | RF Type / Band                                 | Output Protocol (RX→FC)   |          Typical TX Power (selectable) |                                        Representative Line-of-Sight Range* | Notes                                                              |
| --------------------- | ---------------------------------------------- | ------------------------- | -------------------------------------: | -------------------------------------------------------------------------: | ------------------------------------------------------------------ |
| **ExpressLRS (ELRS)** | LoRA-style / 2.4GHz & 900MHz                   | CRSF (serial)             |             10 mW — 1 W (hw dependent) |                 **10–40+ km** (records much higher under ideal conditions) | Open-source, very low latency, configurable packet rates.          |
| **TBS Crossfire**     | Proprietary FHSS / 900MHz (main)               | CRSF (serial)             |          10 mW — 1 W (regional limits) |   **10+ km** typical (can exceed 20–30 km with high power & good antennas) | Mature long-range system, excellent link robustness.               |
| **TBS Tracer**        | 2.4GHz Tracer (LoRa + Crossfire engine)        | CRSF (serial)             |      10 mW — 100 mW (device dependent) | **~15+ km (15 mi+)** advertised for Nano RX / real results depend on setup | Low latency (250 Hz uplink/downlink), compact receivers.           |
| **FrSky R9 (R9M/R9)** | Narrowband / 868 / 915 MHz                     | SBUS (or CRSF on some RX) |         10 mW — 1 W (module dependent) |                        **~5–20+ km** depending on power/antenna/conditions | Widely used long-range option on 868/915 MHz bands.                |
| **ImmersionRC Ghost** | LoRa-style modulation / 2.4GHz                 | Serial (proprietary)      |   Device dependent (regulatory limits) |                           **10s of km** claimed / >27 km independent tests | High sensitivity LoRa mode, aims at race + long range.             |
| **DragonLink**        | Narrowband HF/UHF / 433 / 433-900 MHz variants | Serial / telemetry modem  | Typically high power (commercial kits) |                   **50+ km** (commercial claims / long-range aviation use) | Professional/RC hobby long-range system, heavier and more complex. |



## opensource 


- [[rc-protocols-dat]] - [[rc-transmitter-toy-dat]] - [[multiple-protocol-dat]] == RF2520A 

https://github.com/pascallanger/DIY-Multiprotocol-TX-Module/discussions/700



## chip 

RF2520A 

![](2026-12-11-21-23-09.png)

https://www.scribd.com/document/817788048/Mixic-RF2520A-zh-CN-en

The RF2520A (often made by Mixic) is a low-cost 2.4 GHz wireless transceiver chip in an SOP-16 surface-mount package. It uses GFSK modulation and integrates an RF transceiver, data link layer, and low-power microcontroller functions.

Key Specs & Common Uses

• Frequency & Modulation: 2.4 GHz ISM band using GFSK modulation.
• Package: SOP-16 (16-pin small outline surface-mount IC).
• Built-in Features: Automatic packet handling, multiple I/O pins, and low-power operation.
• Typical Applications: Toy remote-control cars, RC aircraft/helicopters, wireless remotes, and basic smart-home or IoT links.






## ref 

- [[RC-dat]]


- [[RC-dat]] - [[logic-analyzer-dat]]