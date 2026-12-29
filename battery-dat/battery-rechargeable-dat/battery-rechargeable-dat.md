


# battery-rechargeable-dat



- [[battery-rechargeable-dat]] - [[battery-rechargeable-app-dat]] - [[battery-rechargeable-storage-dat]] - [[battery-rechargeable-healthy-dat]] 

- [[battery-li-dat]] - [[battery-LFP-dat]]

- [[battery-li-hv]]

- [[battery-size-dat]] - [[18650-dat]]

- [[battery-protector-dat]] - [[battery-BMS-dat]] - [[battery-charger-dat]]

- [[battery-charger-dat]] - [[battery-rechargeable-dat]] - [[battery-dat]]

- [[battery-rechargeable-storage-dat]]



## common rechargeable battery V2 


Here is the comparison organized by single-cell **nominal voltage, full charge voltage, cutoff voltage, and primary use case**:

| Abbreviation / Type | Full Name | Nominal Voltage | Full Charge Voltage | Recommended Cutoff / Min Voltage | Key Characteristics & Typical Uses |
| --- | --- | --- | --- | --- | --- |
| **LiPo** | Lithium Polymer | **3.7V** | **4.20V** | 3.5V (unloaded) / 3.3V (under load) | **High discharge rate, lightweight.** Mainstay for RC and FPV drones; strong punch, but sensitive to over-discharging and punctures. |
| **LiHV** | High Voltage LiPo | **3.8V** | **4.35V** | 3.5V (unloaded) / 3.3V (under load) | **Higher energy density and punch than LiPo.** Common in micro FPV whoops (1S/2S); requires HV mode to charge and must not be mixed up with standard LiPo. |
| **LiFe** | Lithium Iron Phosphate (LiFePO4) | **3.2V** | **3.65V** | 2.5V – 2.8V | **Very safe, ultra-long cycle life** (2,000–3,000+ cycles). Lower voltage and heavier; used in energy storage, EVs, and RC receiver/transmitter packs. |
| **Li-Ion** | Lithium-Ion (e.g., 18650 / 21700) | **3.6V / 3.7V** | **4.20V** | 2.8V – 3.0V | **Highest energy density (long runtime).** Steel-cased cells that tolerate lower discharge better than LiPo; common in long-range drones, power tools, and laptops. |
| **LTO** | Lithium Titanate (Li4Ti5O12) | **2.4V** | **2.80V** | 1.5V – 1.8V | **Ultra-fast charging, cold-weather tolerant, extreme lifespan** (10,000+ cycles). Large, heavy, and expensive; used in industrial storage and jump starters. |
| **NiMH** | Nickel-Metal Hydride | **1.2V** | **1.40V–1.50V**<br>

<br>(terminated via `-ΔV`) | 0.9V – 1.0V | **Safe, no memory effect, good in cold temps.** Found in AA/AAA rechargeables, older RC car packs, and receiver batteries. |
| **Pb** | Lead-Acid (chemical symbol Pb) | **2.0V** | **2.40V–2.45V** | 1.75V – 1.8V | **Inexpensive, high surge current, very heavy.** Used in car starter batteries (12V = 6S), e-bikes, and UPS backup systems. |
| **Smart Battery** | Smart Battery<br>

<br>(e.g., DJI / Spektrum / BattGO) | Varies by internal cells<br>

<br>(usually LiPo/LiHV) | Varies by internal cells | Managed by built-in BMS | **Built-in BMS chip.** Automatically communicates voltage, current, and chemistry with the charger; supports auto-storage discharge, cycle counting, and safety protection (plug and charge). |

---

### Charger Setup & Safety Tips

1. **Never mix up battery modes:**
* Lithium chemistries (LiPo / LiHV / LiFe / Li-Ion / LTO) rely on **exact peak voltage cutoffs** (CC/CV charging). Selecting the wrong mode (e.g., charging a standard LiPo in LiHV mode) will cause overcharging, puffing, or fire.
* **NiMH** does not terminate at a fixed peak voltage; it detects a slight voltage drop (`-ΔV` negative delta V) when fully charged.


2. **Pb (Lead-Acid):** A standard **12V car battery** corresponds to **6S Pb** (6 × 2.0V) on a hobby charger, with a full charge voltage of roughly 14.4V–14.7V.
3. **Smart Batteries:** Usually listed as a standalone option in the charger menu (or labeled **BattGO / Smart**). Once connected via the communication pin, the charger locks in the parameters automatically and bypasses manual setup.



## common rechargeable battery 

- [[battery-rechargeable-dat]] - [[battery-li-dat]] - [[battery-liHV-dat]] - [[battery-li-LFP-dat]] - [[battery-NiMH-dat]] - [[battery-lead-acid-dat]]

- [[battery-li-pouch-dat]] - [[battery-li-dat]] - [[battery-li-ternary-dat]]


### 1. LiPo (Lithium Polymer) 锂聚合物电
* **Nominal Voltage**: $3.7\text{ V per cell}$
* **Fully Charged**: $4.20\text{ V per cell}$
* **Characteristics**: Extremely high discharge rates (C-rating) and lightweight casing. Standard power source for RC planes, drones, and micro whoops.
* **Range (1–6S)**: Single cell ($3.7\text{ V}$) up to a 6-cell pack ($22.2\text{ V}$ nominal / $25.2\text{ V}$ full).

### 2. LiHV (High-Voltage Lithium Polymer) 高压锂聚合物电池
* **Nominal Voltage**: $3.8\text{ V per cell}$
* **Fully Charged**: $4.35\text{ V per cell}$ (or up to $4.40\text{ V}$)
* **Characteristics**: A variant of LiPo chemistry that allows charging to a higher voltage cut-off, offering higher energy density and slightly longer flight times. Very common in 1S micro drones.
* **Range (1–6S)**: Single cell ($3.8\text{ V}$) up to a 6-cell pack ($22.8\text{ V}$ nominal / $26.1\text{ V}$ full).

### 3. LiFe (Lithium Iron Phosphate / $\text{LiFePO}_4$) 磷酸铁锂电池
* **Nominal Voltage**: $3.2\text{ V}$ to $3.3\text{ V per cell}$
* **Fully Charged**: $3.60\text{ V per cell}$
* **Characteristics**: Lower energy density than LiPo, but exceptionally safe, thermally stable, and offers long cycle life (2000+ cycles). Popular for RC transmitter/receiver packs and energy storage.
* **Range (1–6S)**: Single cell ($3.2\text{ V}$) up to a 6-cell pack ($19.2\text{ V}$ nominal / $21.6\text{ V}$ full).

### 4. LiIon (Lithium-Ion)
* **Nominal Voltage**: $3.6\text{ V}$ to $3.7\text{ V per cell}$
* **Fully Charged**: $4.10\text{ V}$ to $4.20\text{ V per cell}$
* **Characteristics**: Cylindrical cells (e.g., 18650, 21700). Offers much higher energy density (longer runtime) than LiPo, but lower maximum current discharge. Ideal for long-range cruising drones and power banks.
* **Range (1–6S)**: Single cell ($3.6\text{ V}$) up to a 6-cell pack ($21.6\text{ V}$ nominal / $25.2\text{ V}$ full).

### 5. NiMH (Nickel-Metal Hydride) 镍氢电池
* **Nominal Voltage**: $1.2\text{ V per cell}$
* **Fully Charged**: $\approx 1.4\text{ V}$ to $1.45\text{ V per cell}$ (uses peak-detection termination)
* **Characteristics**: Common consumer rechargeable batteries (AA, AAA) and traditional RC receiver/drive packs. Safe, robust, and does not require balance charging.
* **Range (1–16S)**: 1 cell ($1.2\text{ V}$) up to 16 cells in series ($19.2\text{ V}$ nominal / $\approx 22.4\text{ V}$ full).

### 6. Pb (Lead-Acid / Lead-Calcium) 铅酸电池
* **Nominal Voltage**: $2.0\text{ V per cell}$ ($12\text{ V}$ automotive batteries are 6-cell packs)
* **Fully Charged**: $2.3\text{ V}$ to $2.45\text{ V per cell}$ ($\approx 13.8\text{ V}$ to $14.4\text{ V}$ for a $12\text{ V}$ pack)
* **Characteristics**: Heavy, robust batteries used in motorcycles, cars, field starter boxes, and uninterrupted power supplies (UPS).
* **Range (1–10S)**: $2\text{ V}$ (1 cell) up to $20\text{ V}$ nominal ($24\text{ V}$ maximum for a 10S pack).

## charge time 

| **Battery Type**                 | **Typical Charge Time** | **Notes**                                               |
| -------------------------------- | ----------------------- | ------------------------------------------------------- |
| **Lead-acid**                    | 8-12 hours              | Slow charge time, can be faster with a fast charger.    |
| **LFP (Lithium Iron Phosphate)** | 2-4 hours               | Similar to lithium-ion but may take slightly longer.    |
| **Lithium-ion (Li-ion)**         | 1-3 hours               | Fastest charging, especially with modern fast chargers. |



## Common Rechargeable Battery Internal Resistance and Aging

| Battery Type                | Nominal Voltage | Capacity Range | Internal Resistance (New) | Internal Resistance After ~200 Cycles | Notes / Applications                            |
| --------------------------- | --------------- | -------------- | ------------------------- | ------------------------------------- | ----------------------------------------------- |
| **AA NiMH**                 | 1.2V            | 1800–2500 mAh  | 20–50 mΩ                  | 30–80 mΩ                              | Consumer electronics, toys                      |
| **AAA NiMH**                | 1.2V            | 600–1200 mAh   | 30–70 mΩ                  | 40–100 mΩ                             | Small electronics, remote controls              |
| **18650 Li-ion**            | 3.6–3.7V        | 2000–3500 mAh  | 30–80 mΩ                  | 40–120 mΩ                             | Laptops, power banks, flashlights               |
| **High-drain 18650 Li-ion** | 3.6–3.7V        | 1500–3000 mAh  | 15–30 mΩ                  | 25–50 mΩ                              | Power tools, e-cigarettes, high-current devices |
| **26650 Li-ion**            | 3.6–3.7V        | 4000–6000 mAh  | 10–40 mΩ                  | 20–60 mΩ                              | High-capacity flashlights, e-bikes              |
| **12V Lead-Acid (SLA/AGM)** | 12V             | 7–20 Ah        | 0.12–0.3 Ω                | 0.15–0.4 Ω                            | Scooters, UPS, emergency lighting               |
| **12V LiFePO4**             | 12.8V           | 10–20 Ah       | 5–20 mΩ                   | 10–30 mΩ                              | E-bikes, solar storage, UPS                     |
| **9V NiMH**                 | 8.4–9V          | 150–300 mAh    | 150–300 mΩ                | 200–400 mΩ                            | Smoke detectors, small electronics              |
| **NiCd AA**                 | 1.2V            | 600–1000 mAh   | 30–100 mΩ                 | 50–150 mΩ                             | Older toys, cordless phones                     |
| **LiPo (3.7V per cell)**    | 3.7V            | 500–5000 mAh   | 20–100 mΩ                 | 40–150 mΩ                             | Drones, RC cars, FPV drones                     |

### Notes on Internal Resistance Change:
- Internal resistance **increases gradually** with usage cycles and charging/discharging.  
- The amount of increase depends on:
  - Battery chemistry and quality
  - Depth of discharge and charging rate
  - Temperature and storage conditions  
- Higher resistance results in **lower peak current capability** and slightly reduced capacity over time.



## Types 

- [[battery-Lead-acid-dat]] - [[li-battery-dat]]

- [[LFP-dat]] 
  
- [[NCA-dat]] - [[NCM-dat]] - [[Battery-li-Ternary-dat]]



## Sodium-ion Battery

A common question is: "Since we already have Lithium Iron Phosphate (LFP) and Ternary Lithium batteries, why develop Sodium-ion batteries?"

### Advantages (Key Strengths)
- **Extremely Low Cost & Resource Independence**: Lithium resources are scarce with volatile prices, while sodium resources (from table salt) are abundant on Earth. Once scaled up, costs can be approximately 30% lower than LFP.
- **Superior Low-Temperature Performance**: Lithium batteries often struggle in outdoor temperatures of -20°C (rapid power drop, slow charging). Sodium-ion batteries can still maintain over 80% discharge capacity at -20°C, and charging speeds remain largely unaffected, making them ideal for cold climates.
- **Higher Safety**: Lower internal resistance and higher thermal runaway temperature make them less prone to fire or explosion.

### Disadvantages
- **Lower Energy Density**: The energy density of CATL's 1st/2nd generation sodium-ion batteries is around 160 Wh/kg. While this matches some low-end LFP batteries, it is still far behind ternary lithium batteries. Consequently, they are not suitable for high-end EVs requiring long range (e.g., over 700km).



## build 


discharge by [[resistor-load-dat]] first 

![](2026-12-29-18-26-54.png)

![](2026-12-29-18-27-15.png)

![](2026-12-29-18-27-03.png)

## ref 

- [[battery-dat]]