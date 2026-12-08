


# acdc-battery-charger-dat

- [[ACDC-dat]] - [[acdc-battery-charger-dat]]

## build 

BT151 500R 

SFF10A04

![](2026-12-08-22-24-18.png)


![](2026-12-08-22-43-04.png)

A 5-pin TO-220-style through-hole part on a heatsink located on the primary side before the transformer, with `A1` printed on the component body (or silkscreen), is an integrated power switching IC—combining control/protection circuitry with a power switch in a 5-lead TO-220 package.


Here is what each of those components is on an AC-DC switch-mode power supply (SMPS) board, grouped by circuit stage from AC input to DC output:

---

### 1. AC Input & Connectors

* **`pin ACL` / `pin ACN**`: **AC Mains Input Header / Connector**
* The connector pins where the incoming AC line (Live/Neutral) attaches to the PCB (`ACL` = AC Line (Live); `ACN` = AC Neutral).


* **`RT1`, `RT2**`: **NTC Thermistors (Inrush Current Limiters)**
* Usually dark green or black disc-shaped parts near the AC input. When cold, their higher resistance limits the sudden surge of current charging `C1` when first plugged in; as they warm up, their resistance drops to minimize power loss. (Occasionally `RT` can also denote a varistor/MOV if placed in parallel across Live and Neutral).




**`CBB13 103J 630V`** is a **metallized polypropylene film capacitor (CBB13 series)**, specifically designed for high-voltage, high-frequency pulse circuits like the **RCD snubber / clamp circuit** on the primary side of your AC-DC power supply.

### Exact Breakdown of the Code

* **`CBB13`:** **Polypropylene Film / Foil (or Metallized Polypropylene) Dip-Coated Capacitor** (inductive/high-pulse construction, glossy reddish-brown epoxy dipped body). Unlike standard `CBB21`/`CBB22` capacitors, the **`CBB13`** series has internal aluminum foil electrodes (often paired with polypropylene film) specifically built to handle **high peak pulse currents ($dv/dt$)** without overheating or losing capacitance.
* **`103`:** **Capacitance = `10 nF` (0.01 µF / 10,000 pF)**
* Calculation: $10 \times 10^3\text{ pF} = 10,000\text{ pF} = 10\text{ nF} = 0.01\text{ }\mu\text{F}$.


* **`J`:** **Tolerance = ±5%**.
* **`630V`:** **Rated DC Voltage = 630 V DC**.

---

### Its Role in Your Power Supply

Sitting on the primary side near the transformer and your 5-pin `IC1`/`A1` power switcher, this **`10 nF / 630 V` CBB13 capacitor** is part of the **RCD Snubber (Clamp) Network** (paired with a high-voltage fast diode and a power resistor):

* Every time `IC1`/`A1` switches off, the transformer's leakage inductance creates a sharp high-voltage inductive spike (often 450V–550V+).
* This `CBB13` capacitor absorbs that energy spike and clamps the peak voltage so it doesn't exceed the breakdown voltage of your 5-pin `IC1`/`A1` switcher.





#### IC1 A1 


A 5-pin TO-220-style through-hole part on a heatsink located on the primary side before the transformer, with A1 printed on the component body (or silkscreen), is an integrated power switching IC—combining control/protection circuitry with a power switch in a 5-lead TO-220 package.   


### 2. EMI / EMC Input Filtering

* **`CX1`**: **X2 Safety Film Capacitor (Across-the-Line Capacitor)**
* Usually a rectangular yellow or grey box capacitor connected directly across Live and Neutral to filter differential-mode electromagnetic interference (EMI).


* **`CY1`, `CY2**`: **Y1 / Y2 Safety Capacitors**
* Typically blue disc ceramic capacitors. They filter common-mode high-frequency noise—either between Live/Neutral and Earth Ground on the primary side, or bridging across the primary-to-secondary isolation gap.


* **`YM1`**: **Common-Mode Choke (EMI Filter Inductor) or Varistor/Safety Part**
* Depending on the manufacturer's silkscreen convention on the input filter stage, `YM1` is typically a **common-mode filter choke/coil** (or an input suppression module/varistor) working alongside `CX1` and `CY1`/`CY2` to block switching noise from leaking back into the AC mains.


### 3. Rectification & High-Voltage DC Bus

* **`BR1`, `BR2**`: **Bridge Rectifiers**
* Convert incoming AC voltage into pulsating high-voltage DC. Having both `BR1` and `BR2` usually means either two bridge rectifiers wired in parallel to share current/heat, or dual input paths (e.g., for dual-voltage or redundant AC inputs).


* **`C1 (400V 68µF)`**: **Main Primary Bulk Filter Capacitor**
* The large electrolytic capacitor that smooths the rectified DC into a steady ~310V–340V DC bus (on 220V–240V AC mains) that feeds the primary winding of the transformer and your 5-pin `IC1`/`A1` power switcher.



### 4. Isolation & Feedback

* **`PC1`**: **Optocoupler (Photocoupler)**
* Typically a 4-pin DIP or SMD chip (such as `PC817` or `EL817`) straddling the isolation slot between the primary (hot) side and secondary (cold) side. It uses an internal LED and phototransistor to send output voltage feedback back to `IC1`/`A1` without breaking electrical isolation.


* **`CZ2`**: **Secondary / Snubber / Auxiliary Capacitor**
* Depending on where it sits on the PCB:
* If near the primary clamp/IC: an **RCD snubber capacitor** or **VCC auxiliary filter capacitor** for `IC1`/`A1`.
* If on the secondary side near `PC1`: a **compensation / reference filter capacitor** paired with a shunt regulator (like a `TL431`).



### 5. Secondary (Low-Voltage Output) Side

* **`Large D11` (on the secondary side)**: **Secondary Output Rectifier Diode (Fast Recovery or Schottky Barrier Diode)**
* Converts the high-frequency AC pulses coming out of the transformer's secondary winding into low-voltage DC before the output filter capacitors. It is physically large (often axial `DO-201AD` / `1N5822` / `SB560` style, or a TO-220 package) because it carries the full output load current.



**`SFF10A04`** is a **10A, 400V Super Fast Recovery Rectifier Diode** in a **TO-220F-2** (2-pin fully insulated plastic tab) package.

#### Key Specifications

* **Part Number:** `SFF10A04`
* **Type:** Super Fast Recovery Diode (超快恢复二极管)
* **Max Repetitive Reverse Voltage ($V_{RRM}$):** **400 V**
* **Average Forward Current ($I_O$):** **10 A**
* **Reverse Recovery Time ($t_{rr}$):** ~**35 ns** (typical for SFF10A04 / SFF1004 series)
* **Package:** **TO-220F-2** (2-lead full-pack isolated body—no metal tab exposed, so it can mount directly to a heatsink without an insulator pad)
* **Pinout (looking at the front markings, pins pointing down):**
* **Pin 1 (Left):** Cathode (negative / striped side)
* **Pin 2 (Right):** Anode (positive side)



#### What This Tells Us About Your Power Supply

Using a **400V 10A** fast-recovery rectifier (`SFF10A04`) instead of a low-voltage Schottky diode (like a 45V–100V MBR20100) indicates that this AC-DC board is a **higher-voltage DC output power supply or battery charger** (commonly a **48V, 60V, or 72V** output—such as an e-bike/lead-acid/lithium charger or high-voltage industrial DC supply), where secondary peak reverse voltages exceed 150V–200V.


### How They Fit Together (Signal Flow)

`ACL / ACN` (AC In) $\rightarrow$ `RT1/RT2` & `CX1/CY1/CY2/YM1` (Protection & EMI Filter) $\rightarrow$ `BR1/BR2` (AC-to-DC Rectifier) $\rightarrow$ `C1 400V 68µF` (HV DC Storage) $\rightarrow$ **5-pin `IC1` (`A1`)** + **Transformer** $\rightarrow$ **`Large D11`** (Secondary Rectifier) $\rightarrow$ **DC Output** (with `PC1` sending feedback across the gap).

Are you troubleshooting a specific fault on this power supply (such as blown fuse, no output voltage, or unstable output)?




## ref 