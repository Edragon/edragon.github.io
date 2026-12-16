
# PCB-footprint-dat.md




## complex 

- [[PCB-footprint-dat]] - [[BGA-dat]] - [[QFN-dat]] - [[QFP-dat]] - [[LQFP-dat]]




## common 

- [[DFN-dat]]

- [[SOP8-dat]] - [[QFN-dat]] - [[SSOP-dat]] - [[TQFP-dat]] - [[DIP8-dat]]

- [[PCB-design-dat]]


- [[ISP-dat]] - [[PCB-footprint-dat]] - [[programmer-socket-dat]] - [[programmer-dat]]

- [[SDK-dat]] - [[STC-SDK-dat]]


- [[EDA-dat]] 

- [[kicad-dat]] - [[kicad-footprint-dat]]

- [[fab-PCBA-dat]]

- [[DIP8-dat]] - [[SOP8-dat]] - [[PCB-footprint-dat]] - [[PCB-dat]]


- [[WSON-8-dat]] - [[PCB-footprint-dat]] - [[flash-nor-dat]] 

- [[mosfet-dat]] - [[huayi-dat]] - [[HYG015N10NS1TA-dat]] - [[TOLL-dat]] - [[ESC-dat]] - [[PCB-footprint-dat]]



## footprints 

- [[PLCC-dat]] - [[DIP8-dat]] - [[SOP8-dat]]

- [[ISP-dat]] - [[PCB-footprint-dat]] - [[programmer-socket-dat]] - [[programmer-dat]]

- [[TQFP-dat]] - [[PCB-footprint-dat]]

- [[DIP8-dat]] - [[DIP16-dat]] - [[DIP28-dat]] - [[PCB-footprint-dat]]

- [[PCB-footprint-dat]] - [[BGA-dat]]

- [[SOT23-x-dat]] - [[PCB-footprint-dat]]



## design 

- [[pcb-footprint-dat]] - [[Heat-Dissipation-dat]] - [[mosfet-dat]] - [[TO-252-dat]]





## boards 

- [[CCO3628-dat]] - [[CCO3627-dat]]

- [[DPR1016-dat]]

- [[CCO3626-dat]] - [[CCO3629-dat]] - [[prog-socket-SMD2DIP-dat]]




## two-pins footprint 

Here is a comprehensive list of all standard two-pin surface-mount (SMD) footprints commonly used for Zener diodes, categorized by package families:

### 1. Small Outline Diode (SOD) Family
The most prevalent standard family specifically designed for surface-mount diodes, ranging from largest to smallest:
* **SOD-123 / SOD-123F / SOD-123FL:** A larger, robust package (~$2.6 \times 1.6\text{ mm}$), easy to hand-solder.
* **SOD-323 / SOD-323F:** A very common mid-size package (~$1.7 \times 1.25\text{ mm}$).
* **SOD-523 / SOD-523F:** A compact micro-package (~$1.2 \times 0.8\text{ mm}$).
* **SOD-723:** An ultra-small rectangular package (~$1.0 \times 0.6\text{ mm}$).
* **SOD-923:** One of the smallest standard packages (~$1.0 \times 0.6\text{ mm}$, lower profile), similar in footprint footprint area to a 0402 passive.

### 2. Chip Resistor / Passive Style Footprints
Many modern micro-Zener diodes are packaged in standard rectangular passive component bodies:
* **0603 (Metric 1608):** $1.6 \times 0.8\text{ mm}$ 
* **0402 (Metric 1005):** $1.0 \times 0.5\text{ mm}$ (This matches the physical size profile of the component you were looking at earlier)

### 3. MELF / Mini-MELF Family (Cylindrical Glass Diodes)
Cylindrical surface-mount packages featuring metal electrode face bonding, frequently used for high-reliability or high-power glass-body Zener diodes:
* **LL-34 (Mini-MELF / SOD-80):** Cylindrical body (~$3.5\text{ mm}$ long $\times 1.4\text{ mm}$ diameter).
* **LL-41 (MELF):** Larger cylindrical body (~$4.9\text{ mm}$ long $\times 2.4\text{ mm}$ diameter).
* **Micro-MELF (SOD-213):** Smaller variant available in ultra-compact versions.

### 4. Legacy and Power SMD Packages
For higher power dissipation Zener diodes requiring better thermal dissipation:
* **SMA (DO-214AC):** Flat-lead package (~$4.5 \times 2.6\text{ mm}$), commonly used for higher-power Zeners (e.g., 1W SOD/SMA types).
* **SMB (DO-214AA) / SMC (DO-214AB):** Even larger power footprints, though less common for standard low-power Zener applications.



## common footprint height for PNP

- [[feeder-dat]]

This value represents the component thickness, used to compensate for the nozzle height when placing the part. It can be obtained via calipers or the component datasheet.

### Common SMD Component Thickness Reference


![](2026-09-29-21-07-49.webp)

| Component Type           | Package (EIA)  | Thickness Range (mm) |
| :----------------------- | :------------- | :------------------- |
| **SMD Resistor**         | 0201           | 0.2 ~ 0.3            |
|                          | 0402           | 0.3 ~ 0.4            |
|                          | 0603           | 0.4 ~ 0.5            |
|                          | 0805           | 0.5 ~ 0.6            |
|                          | 1206           | 0.6 ~ 0.7            |
|                          | 2512           | 0.8 ~ 1.2            |
| **SMD Capacitor (MLCC)** | 0201           | 0.2 ~ 0.3            |
|                          | 0402           | 0.3 ~ 0.5            |
|                          | 0603           | 0.5 ~ 0.7            |
|                          | 0805           | 0.6 ~ 0.8            |
| **Tantalum Capacitor**   | Case A (3216)  | 1.0 ~ 1.2            |
|                          | Case B (3528)  | 1.5 ~ 1.8            |
| **SMD Diode**            | SOD-323        | 0.5 ~ 0.7            |
|                          | SOD-123        | 0.8 ~ 1.0            |
|                          | SMB (DO-214AC) | 1.1 ~ 1.3            |
| **SMD Transistor**       | SOT-323        | 0.7 ~ 0.9            |
|                          | SOT-23         | 0.9 ~ 1.1            |
|                          | SOT-89         | 1.5 ~ 2.0            |

> [!NOTE]
> These values are general reference ranges. Actual thickness varies by manufacturer and specific part numbers. Always verify with the component's **Datasheet** for critical placement calibration.



## super small footprint 

- [[SOD-923-dat]] - [[PCB-footprint-dat]] - [[X12-dat]]


## pitch large footprint

- [[CONN-pin-header-dat]]

- [[SOP-dat]]

## pitch 0.8mm 

- [[TQFP-dat]]

## pitch 0.65mm 

- [[SON-dat]]

## pitch 0.5mm footprint




- [[QFN-dat]] - [[WLP-dat]] == [[MAX98357-dat]] - [[BQ51050-dat]]




- [[QFP-dat]] 

- [[SSOP-dat]] - [[VSSOP-dat]] - [[VFSOP-dat]]

`VSSOP` - p0.5 / w3.1

![](2026-08-20-15-53-20.webp)

`SSOP` - p0.65 / w3.8 

![](2026-08-20-15-54-35.webp)

`MSOP` - p0.65 / w3.0

![](2026-08-20-16-01-50.webp)

## pitch 0.4mm footprint

- pitch 0.5mm [[DF40-dat]]

## uncommon 

`X2SON-8` - [[TXS0102-dat]] - p0.35 / w0.9


![](2026-08-16-22-23-35.webp)

![](2026-08-20-15-52-43.webp)


`DLH WSON-10 - 0.8` - p0.4 / w2.1

![](2026-08-21-15-40-53.webp)




## common footprint libraries 

- [[nettie-dat]]
- [[test-point-dat]]
- Connector_FFC-FPC
- Connector_PinHeader_1.00mm
- Connector_PinSocket_1.00mm
- Connector_JST
- Connector_Molex
- Jumper 
- Connector_Wire
- Package_CSP 


## IC Package Footprintscategorized by pitch 


| Pitch (mm)         | Package Types & Examples                                                              |
| ------------------ | ------------------------------------------------------------------------------------- |
| **0.3 mm**         | WLCSP (Wafer Level Chip Scale Package), uBGA (Ultra Fine Pitch BGA), QFN (fine pitch) |
| **0.35 mm**        | DFN (small pitch variants), QFN (ultra fine pitch), LGA                               |
| **0.4 mm**         | QFN (fine pitch), CSP (Chip Scale Package), BGA (fine pitch), DFN                     |
| **0.5 mm**         | QFN (common pitch), TQFP (fine pitch), LGA, DFN                                       |
| **0.635 mm**       | SSOP (Shrink Small Outline Package), TSSOP (Thin Shrink SOP)                          |
| **0.8 mm**         | QFP (Quad Flat Package), TQFP (standard pitch), LQFP, BGA (medium pitch)              |
| **1.0 mm**         | QFP (larger pitch), LQFP, PLCC (Plastic Leaded Chip Carrier), SOIC (narrow pitch)     |
| **1.27 mm**        | SOIC (Small Outline IC), DIP (Dual In-line Package), PLCC                             |
| **1.5 mm**         | Older DIP variants, larger SIP (Single In-line Package)                               |
| **2.0 mm**         | Some DIP, SIP, Power Packages (TO-220 multi-pin)                                      |
| **2.54 mm (0.1")** | Standard DIP (most common), SIP, headers, through-hole connectors                     |


## Methods to Examine Hidden Solder Bridges Under Packages

| Method                            | Description                                                                      | Pros                                         | Cons / Limitations                       |
| --------------------------------- | -------------------------------------------------------------------------------- | -------------------------------------------- | ---------------------------------------- |
| **X-Ray Inspection**              | Uses 2D or 3D X-ray (AXI/CT) to image solder joints under the package.           | Most reliable, can see voids, bridges, opens | Expensive equipment, not DIY friendly    |
| **Microscope with Oblique Light** | Tilted inspection around chip edges, sometimes you can see solder "squeeze-out". | Cheap, immediate check                       | Only shows gross defects near edges      |
| **Electrical Continuity Test**    | Use multimeter to check resistance between adjacent pins/pads.                   | Simple, effective for shorts                 | Cannot detect open joints or cold solder |
| **Boundary Scan (JTAG)**          | IC self-tests connectivity if supported.                                         | Automated, precise                           | Only available if IC has JTAG support    |
| **Thermal Camera / IR Imaging**   | Power up board, shorts often cause local hot spots.                              | Non-contact, quick check                     | Needs power-on, risk of damage           |
| **Flying Probe / ICT Test**       | Automated test system probes nets for shorts/opens.                              | Precise, production use                      | Expensive, setup time                    |
| **Acoustic Microscopy (SAM)**     | Ultrasound imaging can detect voids or poor solder bonding.                      | High resolution for reliability testing      | Very expensive, lab equipment only       |


For hobbyist / small-lab use:

**Best option**: Electrical continuity check with a **multimeter** (between power rails, adjacent pins).

Second best: If you suspect hidden bridges, try **thermal camera** (small USB IR cameras are affordable).

Pro-level: Use an **X-ray machine** (common in professional PCB assembly houses).

👉 If you’re debugging **why the IC doesn’t work after reflow**, I’d suggest:

Check for shorts with multimeter.

Power briefly, then feel for **overheating** (carefully) or use thermal camera.

If nothing obvious, suspect **opens (unsoldered pads)**, which can only be 100% confirmed by X-ray or functional testing.



## DIY Methods to Detect Hidden Solder Bridges Under Packages (No X-Ray)

| Method                              | How It Works                                                                                                                                          | Notes / Tips                                                   |
| ----------------------------------- | ----------------------------------------------------------------------------------------------------------------------------------------------------- | -------------------------------------------------------------- |
| **Multimeter Continuity Check**     | With power off, measure resistance between power rails (VCC–GND) and between suspect pins.                                                            | If you read ~0Ω or very low resistance, there may be a bridge. |
| **Current-Limited Power Test**      | Power board with a bench supply set to current limit (e.g. 50–100mA). If supply immediately hits limit, there’s likely a short.                       | Use low limit to avoid chip damage.                            |
| **Thermal Finger Test / IR Camera** | Briefly power on with current limit. A solder bridge often causes a tiny hot spot.                                                                    | Safer with cheap USB thermal cameras.                          |
| **Rosin / Alcohol Wetting**         | Apply isopropyl alcohol or rosin flux around package edges, then power board. If there is a short, liquid may boil or show bubbles near bridged pads. | Not very precise, but sometimes works.                         |
| **Resistance Mapping**              | Compare resistance between ground and each I/O pin versus a known-good board.                                                                         | Detects anomalies indirectly.                                  |
| **Functional "Wiggle Test"**        | Gently press down or heat package with hot air. If circuit suddenly works or fails, some pads may be bridged or floating.                             | Risky — only use for debugging prototypes.                     |

Practical DIY Workflow

**First step**: Check resistance between **VCC and GND** before powering. If it’s suspiciously low, suspect a bridge.

**Second step**: Use **current-limited bench supply** to power on — check for overheating.

**Third step**: If possible, use **cheap thermal camera** (even phone add-ons) to find hot spots.

**Last resort**: Rework package with **flux + hot air and reflow** — often fixes hidden bridges without even finding them.

👉 This way you don’t need expensive X-ray, just a multimeter, alcohol/flux, and maybe a thermal camera.



## general footprint guide

### overal setup 

| Setting       | 1   | 2    | 3     | 4        |
| ------------- | --- | ---- | ----- | -------- |
| Grid Size     | 1.0 | 0.5  | 1.27  | 2.54 mm  |
| Snap Size     | 0.1 | 0.05 | 0.127 | 0.254 mm |
| Alt Snap Size | 0.1 | 0.05 | 0.127 | 0.254 mm |


- units == mm 

### create new footprint 

- pad 
- layer select 
  - for SMD part == top / bottom layer only 
  - for THT part == all layer
      - also check the hole size and shape



## generate footprint descriptions 

CAP 4.7UF, 0805, 10%, MLCC, 50V, X5R, ROHS

RES 1K 5%, 0805, THICK FILM, 150V, 1/8W, ROHS

Here's a breakdown of the structure:

- CAP/RES: Component Type (Capacitor or Resistor)
- 4.7UF/1K: Value (4.7 Microfarads or 1 Kiloohm)
- 0805: Package Size (0805 is a standard SMD package size)
- 10%/5%: Tolerance (10% or 5% variation in value)
- MLCC/THICK FILM: Technology or Type (Multi-Layer Ceramic Capacitor or Thick Film Resistor)
- 50V/150V: Voltage Rating (50 Volts or 150 Volts)
- X5R: Dielectric (Specific to capacitors, defines temperature characteristics)
- 1/8W: Power Rating (1/8 Watt, specific to resistors)
- ROHS: RoHS Compliant (Restriction of Hazardous Substances)

LED SMD VERMELHO, 0805, 2V, 25MA, 624NM, 60MCD, 140°, ROHS

- "VERMELHO" is Portuguese for red.
- 624nm wavelength corresponds to red light on the visible spectrum.
- Other details like 2V, 25mA, and 60mcd just describe electrical and luminous specs.








### Electronic Industries Alliance (EIA)


EIA 3528-21 Meaning

| Section | Description                                                                                                     |
| ------- | --------------------------------------------------------------------------------------------------------------- |
| 3528    | Physical size of the component in hundredths of inches: 3.5 mm x 2.8 mm (i.e., 0.138" x 0.110")                 |
| -21     | Indicates a specific height and pad layout variation within the 3528 size range. Typically means ~2.1 mm height |


CRISTAL 12MHz, SMD, 3.2X2.5MM, 18PF, 20PPM, ROHS

This corresponds to the standard 3225 SMD package (also known as EIA 3225 or 3.2x2.5mm SMD crystal).

## SOD-123

SOD-123 is a small SMD package used for diodes, transistors, and other components. It has a footprint of approximately 1.6mm x 0.8mm (0.063" x 0.031") and is commonly used in low-power applications.

![](2025-05-29-15-10-00.webp)



## SOD-323 



## footprint 

back sink

![](2026-06-16-21-02-21.webp)


## ref 

- [[BOM-dat]]

- [[kicad-pcb-dat]]