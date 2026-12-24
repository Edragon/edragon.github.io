
# ACDC-dat 

- [[AC-mains-dat]]

- [[ACDC-dat]] - [[ACDC-RC-Buck-dat]]


- [[SMPS-dat]] - [[power-dat]] - [[ACDC-dat]] - [[DCDC-dat]]

- [[ac-mains-dat]] - [[ACDC-dat]] - [[power-dat]] 

[legacy wiki page](https://www.electrodragon.com/w/AC-DC)

- [[NCP1342-dat]] - [[onsemi-dat]] - [[power-flyback-controller-dat]] - [[power-dat]] - [[SMPS-dat]] - [[ACDC-dat]]



chip - [[acdc-PSR-dat]]


## principle

`AC Input` → `Fuse` → `Common Mode Choke` → `X/Y Capacitors` → `Bridge Rectifier` → `High Voltage DC`

- [[AC-mains-dat]] - [[fuse-dat]] - [[choke-dat]] [[choke-common-mode]] - [[capacitor-X-Y-dat]] - [[bridge-rectifier-dat]] - [[ACDC-dat]] - [[DC-HV-dat]] - [[DC-dat]] - [[transformer-dat]] - [[diode-dat]] - [[diode-rectifier-dat]] - [[diode-freewheeling-dat]] 



- [[rectifier-dat]] - [[bridge-rectifier-dat]] - [[diode-rectifier-dat]]


## build stack 

protection

| stack                    | designator | color   | info | link         |
| ------------------------ | ---------- | ------- | ---- | ------------ |
| T3.15A250V fuse          | F1         | black   |      | [[fuse-dat]] |
| [[sensor-NTC-dat]]       | NTC1       | black   |      |              |
| [[capacitor-X2-dat]]     | CX1        | yellow  |      |              |
| [[choke-dat]]            | LF1 / LF2  | metalic |      |              |
| [[bridge-rectifier-dat]] |            |
| [[capacitor-dat]]        |            | yellow  |      |              |
| 100 pF 至 10 nF          | CY1 / CY2  | blue    |      |   [[capacitor-y-dat]]           |
| [[varistor-dat]]         | TVR1       | yellow    |
| [[transformer-dat]]      |            |         |      |              |


- [[capacitor-dat]] - [[capacitor-x2-dat]] - [[capacitor-y-dat]] - [[capacitor-x-y-dat]] - [[acdc-dat]]

CY1 CY2 == 常用的典型值是 1 nF ~ 4.7 nF，即 102 ~ 472）

- [[diode-dat]] - [[MBRF10150-dat]] - [[SMC-dat]]

- [[optical-coupler-dat]] - [[PC817-dat]] - [[OR1009-dat]] - [[Orient-dat]]

- [[capacitor-x1-dat]] - [[TRX-e-dat]] - [[capacitor-dat]]


## tech 

- [[PSR-dat]] - [[SSR-dat]]

- [[transformer-dat]]

- [[protection-power-dat]]

- [[CR6842-dat]] - [[chip-rail-dat]] - [[ACDC-dat]]

- [[acdc-topologies-dat]] - [[single-end-double-end-dat]] - [[mosfet-ac-switching-dat]] - [[PFC-active-dat]] == 反激/正激拓扑

- [[topology-forward-dat]] - [[topology-flyback-dat]] - [[topology-half-bridge-dat]] - [[topology-full-bridge-dat]]

- [[choke-common-mode-dat]] - [[choke-dat]] - [[spark-gap-dat]] - [[acdc-dat]]


- [[acdc-gallium-dat]]


- [[RC-Snubber-dat]] - [[RCD-snubber-dat]] - [[acdc-dat]]


## Modules 

- [[OPM1178-dat]] - [[OPM1110-dat]] - [[OPM1111-dat]] - [[OPM1016-dat]]

- [[OPM1113-dat]] - [[OPM1114-dat]]

- [[OPM1068-dat]]

- [[OPM1178-dat]]


## PSR vs SSR 

Comparison: Primary-Side Regulation (PSR) vs. Secondary-Side Regulation (SSR) in AC-DC Converters

In AC-DC switching power supply design, the main difference between **Primary-Side Regulation (PSR)** and **Secondary-Side Regulation (SSR)** lies in **how the feedback signal is sampled** and **where the regulation control loop is centered**.

---

## 1. Core Comparison Overview

| Feature                       | Primary-Side Regulation (PSR)                                         | Secondary-Side Regulation (SSR)                                                          |
| :---------------------------- | :-------------------------------------------------------------------- | :--------------------------------------------------------------------------------------- |
| **Feedback Sensing Location** | **Primary side** (Transformer input side)                             | **Secondary side** (DC output side)                                                      |
| **Sampling Method**           | Senses voltage/current induced in the transformer's auxiliary winding | Directly samples output voltage/current via resistor dividers at the output              |
| **Feedback Components**       | **No optocoupler or TL431 needed**                                    | **Requires an optocoupler** (e.g., PC817) and a shunt regulator (e.g., TL431)            |
| **Circuit Complexity**        | Highly simplified with minimal external components                    | More complex (sampling resistors, TL431, compensation networks, optocoupler)             |
| **Voltage/Current Accuracy**  | Moderate ($\pm 3\%$ to $\pm 5\%$)                                     | **Very High** (Up to $\pm 1\%$ or better)                                                |
| **Transient Response**        | Slower (relies on cycle-by-cycle auxiliary winding sampling)          | **Fast** (real-time direct output sensing)                                               |
| **System Cost**               | **Low** (saves optocoupler, TL431, and secondary sensing components)  | Higher                                                                                   |
| **Primary Applications**      | Low-power adapters, chargers (5W–24W), LED drivers                    | Medium-to-high power supplies, PC PSUs, Fast Chargers (PD/QC), industrial power supplies |

---

## 2. Working Principles Detailed

### Primary-Side Regulation (PSR)
* **How It Works**: In a Flyback topology, when the primary switch turns off, energy stored in the transformer is transferred to the secondary winding. During this discharge phase, the voltage induced across the **auxiliary winding is directly proportional to the secondary output voltage** (determined by the turns ratio). The PSR controller samples the auxiliary winding voltage at the exact moment the secondary diode current drops to zero (the demagnetization point) to indirectly calculate output voltage and adjust PWM duty cycle.
* **Key Advantages**:
  * Eliminates the optocoupler and TL431, significantly reducing BOM cost and board space.
  * Avoids optocoupler aging and temperature drift issues, improving long-term reliability.
  * Easily implements low-cost Constant Voltage (CV) and Constant Current (CC) control modes.

### Secondary-Side Regulation (SSR)
* **How It Works**: High-precision resistor dividers directly measure the output voltage at the DC output terminal. When the output voltage fluctuates, a TL431 adjusts current through the optocoupler's internal LED. The optocoupler transfers this error signal across the galvanic isolation barrier to the primary-side controller, which dynamically adjusts the switch ON time.
* **Key Advantages**:
  * **Direct Sensing**: Insensitive to transformer leakage inductance, trace voltage drops, and secondary diode forward drops, yielding extremely high output precision.
  * **Fast Transient Response**: Instantly responds to sudden load jumps with minimal voltage drop and fast recovery times.

---

## 3. Design Selection Guidelines

1. **Choose PSR when**:
   * Power requirements are low (typically under 20W–30W).
   * Strict cost and size constraints exist (e.g., compact wall adapters, basic LED drivers).
   * Ultra-tight voltage tolerance is not required ($\pm 3\%$ to $\pm 5\%$ variation is acceptable).

2. **Choose SSR when**:
   * Higher output power is needed (30W and above, such as 65W/100W GaN fast chargers or desktop PSUs).
   * High-precision regulation ($\pm 1\%$ or better) and fast dynamic performance are required.
   * Supporting multi-voltage outputs or dynamic fast-charging protocols (e.g., USB-PD, where secondary-side protocol ICs actively control output levels).

## output 

- 12V/2A
- 5V/2A 
- 


## Board Function diagram 

![](2025-02-03-15-20-49.webp)

- Power supply principle scheme block diagram
- Mains power 220VAC
- Electromagnetic interference filter
- Rectification and filtering
- Low voltage rectifier filter
- DC output
- Output detection
- Power detection
- PWM switch control
- Temperature detection
- Signal comprehensive analysis/processing
- feedback control


## Usage Applciation 

![](2025-02-03-15-21-51.webp)

## peripheral SCH 

![](2024-01-23-14-05-46.webp)

![](2024-01-23-14-06-01.webp)

- [[fuse-dat]] - [[MOV-dat]] - [[NTC-dat]]





## SCH ref 


![](2024-03-21-14-52-51.webp)

- 4x diodes rectify bridge 


## function map 

![](2024-08-28-15-15-13.webp)


## soltuions 

### transformer-less-solutions == non-isolated solutions

- Power Integrations' LinkSwitch or TinySwitch series
- ON Semiconductor's NCL30000 series
- STMicroelectronics VIPer chips


## prebuild module 



TOP254EN == Enhanced EcoSmart, Integrated Off-Line Switcher with Advanced Feature Set and Extended Power Range == TOPSwitch-HX is a highly integrated monolithic off-line switcher IC designed for off-line power supplies. 

- [[meanwell-dat]]


## chips

- [[THX208-dat]] - [[tonghuaxin-dat]] - [[OPM1016-dat]] - [[acdc-dat]]


- [[chip-rail-dat]]



- [[CR6842-dat]] CR6842S - [[OB2269-dat]] - [[SG6842-dat]] - [[LD7552-dat]] == Compatible with SG6842J&LD7552&OB2269

- [[CR6842-dat]] - [[chip-rail-dat]]

- [[SI6021-dat]] - [[SiFirst-dat]] - [[SI6051-dat]] - [[power-adapter-dat]] - [[acdc-dat]] - [[SI5928-dat]] - [[switch-power-dat]] 


- [[depuw-dat]]

- [[ICM-dat]]

- [[AP8012-dat]] - [[AIT-IC-dat]] - [[acdc-dat]] - [[OPM1110-dat]]

Chip Solutions 

- [[AP8022-dat]] - [[AP8012-dat]]

- [[ZSpowerIC-dat]]

- [[IW1700-dat]] - [[renesas-power-dat]] - [[renesas-dat]]

- [[acdc-dat]] - [[ac-mains-dat]]

- [[ST-ACDC-dat]] - [[ACDC-dat]] - [[VIPER22-dat]]

- [[power-integrations-dat]] - [[LNK302-dat]] - [[TNY267-dat]] - [[ACDC-dat]] - [[ac-mains-dat]] 

- [[dongke-dat]] - [[DK112-dat]] - [[ACDC-dat]] - [[DK124-dat]] - [[DK065-dat]]

- [[silan-dat]] - [[SD6834-dat]] - [[acdc-dat]]

- [[SDC-dat]] - [[SDC3322-dat]] - [[ACDC-dat]] - [[switch-power-dat]]

- [[SI6021-dat]] - [[SiFirst-dat]] - [[SI6051-dat]]

- [[JW7707-dat]] - [[ACDC-dat]] - [[joulwatt-dat]] - [[QC7707-dat]]

- [[silan-dat]] - [[SP8585-dat]]

- [[Grenergy-dat]] - [[GR9382-dat]] - [[acdc-dat]]

- [[Meraki-dat]] - [[MOT1145-dat]] - [[MK91808-dat]] - [[acdc-dat]]





## build 


build 13 

![](2026-12-25-01-22-53.png)


- [[dongke-dat]] - [[DK112-dat]] - [[ACDC-dat]] - [[DK124-dat]]


build 12 

![](2026-11-26-17-15-35.webp)

- [[CRE6255-dat]] - [[CRE6905-dat]] - [[cresemi-dat]]

- [[switch-dat]]


- [[acdc-dat]] - [[led-driver-dat]] - [[ACDC-led-driver-dat]]

![](2026-11-26-17-25-16.webp)



### build 11 

![](2026-11-14-17-12-55.webp)

- [[rectifier-dat]] - [[mosfet-dat]]

![](2026-11-14-17-17-44.webp)

- [[ACDC-dat]] - [[voltage-high-dat]]

### build 10 

![](2026-10-14-03-06-11.webp)

[[3A222J-dat]] - [[capacitor-dat]] 

[[mosfet-dat]] 

[[FQPF7N65C-dat]] - N-Channel QFET MOSFET - 650 V, 7 A, 1.4 Q - [[onsemi-dat]]




### build 9 

- [[XL4016-dat]] - [[transformer-dat]]

- [[rectifier-dat]] - [[bolt-dat]]

- [[mosfet-dat]] - [[voltage-high-dat]] - [[2N65L-dat]] - [[UTC-dat]]

![](2026-08-11-21-12-04.webp)

![](2026-08-11-21-12-23.webp)

- [[THR-dat]] - [[TVR-dat]] - [[fuse-dat]] == - [[Thermistor-dat]] - [[Varistor-dat]]

![](2026-08-11-21-14-14.webp)


The `14S561K` (commonly corresponding to parts like the Bourns MOV-14D561K or equivalent 14mm metal-oxide varistors) is a through-hole surge protection component designed to clamp sudden overvoltage spikes.


![](2026-08-11-21-14-36.webp)

F1 == fuse, LF1 LF2 == [[choke-common-mode-dat]] - [[choke-dat]] 

DB1 == [[bridge-rectifier-dat]] - [[diode-rectifier-dat]]
 
CY1 == [[capacitor-x-y-dat]]

CX1 == [[capacitor-x-y-dat]]

![](2026-08-11-21-18-07.webp)

##### What is **THR1**?

**THR** stands for **Thermistor** (specifically an **NTC** or **PTC** thermistor).

* **Function:** Most commonly used as an Inrush Current Limiter (NTC) near power input terminals, or as a temperature sensor/over-current protector (PTC).
* **Footprint:** Typically a 2-pin through-hole radial disc or a standard 2-pin surface-mount (SMD) chip package (e.g., 0603, 0805, 1206).

---

##### What is **TVR1**?

**TVR** stands for **Transient Voltage Suppressor / Varistor** (specifically **Thinking Varistor**, as *Thinking Electronic Industrial* uses "TVR" for their MOV series).

* **Function:** Protects the circuit against overvoltage spikes and high surge currents (e.g., lightning strikes or ESD events).
* **Footprint:** Usually a 2-pin through-hole MOV disc footprint (e.g., 5mm, 7mm, 10mm, or 14mm disc diameter with standard 5.0mm or 7.5mm pitch).



### build 8 

- [[mosfet-dat]] - 4485 - [[diode-dat]] - MBR10150

![](2026-07-31-19-03-56.webp)

![](2026-07-31-19-04-07.webp)

- [[LM358-dat]] - [[ACDC-dat]] - 4890 ? - 

![](2026-07-31-19-04-35.webp)


### build 7 

in these two similar designs, on the DC left side, bottom board uses two [[diode-rectifier-dat]], and use [[mosfet-dat]] on the top board 

![](2026-07-27-14-44-35.webp)

- [[XL1509-dat]] - AS358 - [[LM358-dat]] - top side board, has [[led-driver-dat]]

![](2026-07-27-14-44-46.webp)



### build 6 

- [[power-adapter-dat]]

- build 6 == [[CR6842-dat]]

### build 5 

### unknown 1 

![](2026-06-19-18-49-32.webp)

![](2026-06-19-18-49-45.webp)

YJ GG0G10A 2432 - guess - [[mosfet-dat]] - [[chip-unknown-dat]]

LYNRJ 37021

开关变压器输出带同步整流，3A电流没啥问题

![](2026-06-19-18-51-44.webp)

### build 4 

![](2026-06-19-17-46-50.webp)

unknown chip - [[chip-unknown-dat]]

- BJM7100 22V1948
- BJM 16R45 15R45

- [[PCB-form-dat]] - [[PCB-stack-dat]]



### build 3 

![](2026-06-18-21-18-27.webp)

- AZH6MA 

- [[capacitor-dat]] == 68UF / 100V 


### build 2 

![](2026-06-15-19-01-53.webp)



### build 1 

![](2026-05-23-17-50-45.webp)

- [[capacitor-X2-dat]] - [[capacitor-dat]]

- [[sensor-NTC-dat]] - The MF72-2.5D11 (also written as MF72 2.5D11 or MF72-002.5D11) is a Power NTC (Negative Temperature Coefficient) Thermistor used primarily as an Inrush Current Limiter (ICL) in electronic power circuits.

![](2026-05-23-17-52-42.webp)

- [[fuse-dat]]


![](2026-05-23-17-54-08.webp)


- [[resistor-ICL-dat]] - [[resistor-dat]]




## Topology Overview: Forward, Half-Bridge, and Full-Bridge

In power electronics and switched-mode power supply (SMPS) design, **Forward**, **Half-Bridge**, and **Full-Bridge** are three classic isolated DC-DC (or AC-DC secondary-stage) converter topologies.

They differ primarily in **switch count**, **transformer core utilization**, **target power capability**, and **circuit complexity**.

---

### 1. Forward Topology

The Forward converter is essentially an **isolated version of the Buck converter**. Unlike a Flyback converter, energy is transferred directly to the secondary load **while the primary switch is ON**. When the switch turns OFF, the secondary output inductor and freewheeling diode maintain load current.

* **Switch Count:** 1 (Single-Ended Forward) or 2 (Two-Switch / Double-Ended Forward).
* **Core Utilization:** Unidirectional magnetization (operates in Quadrant I only). The transformer requires a dedicated **demagnetization circuit (reset winding or clamping diodes)** to prevent core saturation.
* **Key Features:**
  * Requires an output filtering inductor and freewheeling diode on the secondary side.
  * The Two-Switch Forward returns energy stored in the transformer back to the input rails via two clamping diodes, limiting switch voltage stress strictly to the input voltage ($V_{in}$). High reliability.
* **Typical Power Range:** Low to Medium ($100\text{ W} \sim 500\text{ W}$).

![](2026-07-25-19-35-16.webp)

---

### 2. Half-Bridge Topology

The Half-Bridge topology utilizes two controlled switches connected in series across the DC bus, combined with a split-capacitor voltage divider that creates a midpoint. The switches drive the transformer primary alternately.

* **Switch Count:** 2 switches (High-side $Q_1$, Low-side $Q_2$), driven alternately with a dead time.
* **Core Utilization:** Bidirectional symmetrical magnetization (operates in Quadrants I and III), significantly increasing transformer utilization and reducing magnetic core size.
* **Key Features:**
  * The primary winding sees only half of the input voltage ($\frac{1}{2} V_{in}$).
  * The series voltage-divider capacitors block DC offset, preventing transformer core saturation due to magnetic imbalance.
  * Voltage stress on each switch equals $V_{in}$.
* **Typical Power Range:** Medium to High ($300\text{ W} \sim 1000\text{ W}$, e.g., PC ATX power supplies, industrial supplies).

![](2026-07-25-19-34-51.webp)

---

### 3. Full-Bridge Topology

The Full-Bridge topology uses four switches arranged in an H-bridge configuration. Diagonal switch pairs ($Q_1 + Q_4$ and $Q_2 + Q_3$) conduct alternately, applying the full input voltage across the transformer primary in both directions.

* **Switch Count:** 4 switches.
* **Core Utilization:** Symmetrical bidirectional magnetization; highest transformer core utilization and maximum power density.
* **Key Features:**
  * The transformer primary experiences the full input voltage ($V_{in}$), delivering twice the output power of a Half-Bridge at the same primary current.
  * Requires complex gate drive circuits (two sets of floating high-side drivers).
  * Can be combined with Phase-Shifted control (PSFB) or LLC resonance to achieve Zero Voltage Switching (ZVS) across the entire load range, significantly boosting efficiency.
* **Typical Power Range:** High Power ($1\text{ kW} \sim 10\text{ kW}+$, e.g., EV On-Board Chargers, server power supplies, high-power solar inverters).


![](2026-07-25-19-34-13.webp)
---

### Summary Comparison

| Topology        | Switch Count | Primary Voltage     | Core Utilization        | Key Advantage                                     | Main Disadvantage                             | Typical Power Range              |
| :-------------- | :----------- | :------------------ | :---------------------- | :------------------------------------------------ | :-------------------------------------------- | :------------------------------- |
| **Forward**     | 1 or 2       | $V_{in}$            | Unidirectional (Low)    | Simple, robust, low voltage stress (2-switch)     | Requires reset circuit, larger transformer    | $100\text{ W} \sim 500\text{ W}$ |
| **Half-Bridge** | 2            | $\frac{1}{2}V_{in}$ | Bidirectional (High)    | Low switch voltage stress, inherent DC blocking   | Primary current is double that of Full-Bridge | $300\text{ W} \sim 1\text{ kW}$  |
| **Full-Bridge** | 4            | $V_{in}$            | Bidirectional (Highest) | Highest power capability, easy ZVS implementation | High component count, complex gate drivers    | $1\text{ kW} \sim 10\text{ kW}+$ |


## CCM vs. DCM in Switching Power Converters

In switched-mode power supplies (SMPS) containing an inductor (such as Buck, Boost, Buck-Boost, or Forward converters), **CCM (Continuous Conduction Mode)** and **DCM (Discontinuous Conduction Mode)** describe the two main operating regimes based on whether the **inductor current drops to zero** during a switching cycle.

---

### 1. Continuous Conduction Mode (CCM)

In **CCM**, the inductor current $i_L(t)$ remains **strictly greater than zero** throughout the entire switching period ($T_s$). Before the inductor current can fully decay to zero, the main switch turns back ON to start the next cycle.

* **Inductor Current Waveform:** A continuous triangular wave riding on top of a DC offset.
* **Energy State:** Energy is never completely depleted from the magnetic core during any part of the switching cycle.

### Key Characteristics:
* **Duty Cycle Stability:** The conversion ratio depends almost exclusively on the duty cycle $D$ (and input voltage), remaining virtually independent of the output load current ($I_o$).
  * *Example (Buck Converter):* $V_{out} = D \cdot V_{in}$
* **Peak Current:** Lower peak transistor and diode currents for a given output power, resulting in lower $I^2R$ conduction losses in switches and lower EMI filter requirements.
* **Transient Response:** Slower dynamic response compared to DCM because the inductor current cannot change instantaneously.
* **Right Half Plane (RHP) Zero:** In Boost and Buck-Boost topologies, operating in CCM introduces a Right-Half-Plane zero in the control transfer function, making loop compensation more complex.

---

### 2. Discontinuous Conduction Mode (DCM)

In **DCM**, the inductor current $i_L(t)$ **drops completely to zero** and stays at zero for a portion of the switching cycle (known as the "dead time" or "idle interval") before the main switch turns back ON.

* **Inductor Current Waveform:** A triangular pulse followed by a flat zero-current interval.
* **Energy State:** All energy stored in the inductor during the ON-time is completely transferred to the load before the end of the period.

### Key Characteristics:
* **Load-Dependent Duty Cycle:** The voltage conversion ratio depends on both the duty cycle $D$ AND the load current $I_o$ (or load resistance $R$). As the load gets lighter, $V_{out}$ tends to rise unless $D$ is reduced.
* **Peak Current:** Requires higher peak inductor current ($I_{peak}$) to deliver the same average power, increasing peak current stress on MOSFETs and diodes.
* **Dynamic Response:** Faster transient response; the inductor current resets to zero every cycle, eliminating stored energy history and simplifying loop compensation (no RHP zero in Boost/Buck-Boost).
* **Zero-Current Turn-ON (ZCS):** The main switch turns ON while current is zero, reducing turn-ON switching losses and eliminating reverse-recovery losses in the freewheeling diode.

---

### Comparison Summary

| Parameter                     | Continuous Conduction Mode (CCM)                   | Discontinuous Conduction Mode (DCM)                            |
| :---------------------------- | :------------------------------------------------- | :------------------------------------------------------------- |
| **Inductor Current ($i_L$)**  | $i_L > 0$ at all times                             | $i_L = 0$ for part of the switching cycle                      |
| **Energy in Core**            | Never drops to zero                                | Depleted every cycle                                           |
| **Peak Current ($I_{peak}$)** | Lower                                              | Higher (typically $> 2 \times I_{avg}$)                        |
| **Output Voltage Formula**    | Independent of load ($V_o = f(D, V_{in})$)         | Strongly dependent on load ($V_o = f(D, V_{in}, I_o, L, f_s)$) |
| **Inductor Size ($L$)**       | Larger inductance required                         | Smaller inductance required                                    |
| **Switching Losses**          | Diode reverse-recovery loss present                | Soft turn-ON (ZCS) for main switch, zero diode recovery        |
| **Control Loop**              | Complex (RHP zero in Boost/Buck-Boost)             | Simpler 1st-order system response                              |
| **Best Suited For**           | Heavy loads, high-power systems ($> 100\text{ W}$) | Light loads, standby modes, low-power applications             |

---

### Critical Inductance ($L_{crit}$) & Boundary Conduction Mode (BCM)

The operating boundary between CCM and DCM is known as **BCM (Boundary Conduction Mode)** or **CRM (Critical Conduction Mode)**. In BCM, the inductor current reaches exactly zero right at the precise instant the switch turns ON for the next cycle.

* **$L > L_{crit}$:** The converter operates in **CCM**.
* **$L < L_{crit}$:** The converter enters **DCM**.
* **Decreasing Load Current ($I_o \downarrow$):** A converter operating in CCM will naturally transition into DCM as the load current drops below a critical threshold.


## app 

- [[power-USB-charger-dat]]

- [[acdc-adapter-dat]] - [[acdc-dat]] - [[acdc-power-supply-dat]]

- [[protection-power-dat]] - [[protection-dat]] - [[protection-acdc-dat]]


- [[acdc-dat]] - [[acdc-battery-charger-dat]]

- [[acdc-led-driver-dat]]





## ref 

- [[ACDC]]

改成了 - [[AC-DC-RPD]]