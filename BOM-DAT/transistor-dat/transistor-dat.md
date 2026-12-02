
# transistor-dat


- [[SN75451-dat]] - [[transistor-array-dat]] - [[transistor-dat]]

- [[transistor-dat]] - [[BJT-dat]] 



- [[FET-dat]] - [[transistor-array-dat]] - [[S8050-dat]]


common brand: 	Infineon

- similar - [[mosfet-dat]]




## DFN 

- [[Innoscience-dat]] - [[INN700DA480B-dat]] == 700V 480 mΩ - [[transistor-dat]] - [[transistor-power-dat]] 


## SOT-416 

- [[transistor-dat]] == 1N 

BC847T: NXP/Philips NPN general-purpose transistor (SOT-416 package).


## TO-126 == Package: TO-126 (TO-225AA)

General Purpose and Low VCE(sat) Transistors | BD137


## brand 

- [[NXP-dat]] - [[PMBT3904-dat]]

PMBT3904 - 40 V, 200 mA NPN switching transistor == `W1A` 

- [[onsemi-dat]] - [[MMBT5401-dat]]

The marking code `2L` on an SOT-23 surface-mount package identifies the `MMBT5401`, which is a high-voltage PNP transistor. 



## types 

power transistor 

`BCX53-16` - 80 V, 1 A PNP medium power transistors - PNP medium power transistors in a SOT89 (SC-62) flat lead Surface-Mounted Device (SMD) plastic package. - marking == `AL`

https://assets.nexperia.com/documents/data-sheet/BCX53_SER.pdf

NPN and PNP

![](2024-10-06-16-36-27.webp)

- ref - https://www.censtry.com/blog/transistor-npn-vs-pnp-difference-between-pnp-and-npn-transistor.html

[[transistor-array-dat]]


### 1. Concept and Relationship

*   **Transistor:** A general term for any three-terminal semiconductor device used for amplification or switching.
*   **BJT (Bipolar Junction Transistor):** The most classic type of transistor. When people refer to a "transistor" in introductory electronics or daily practice (such as NPN or PNP types like 2N3904, S9013), they are almost always referring to a **BJT**.

---

### 2. Classification of Transistors

- [[BJT-dat]] - [[FET-dat]] - [[mosfet-dat]] - [[JFET-dat]] - [[IGBT-dat]]


Transistors are mainly divided into two major families based on their underlying principles:

                        ┌─── BJT (Bipolar Junction Transistor) ─── NPN / PNP (Current-controlled)
                        │
    Transistor ─────────┤
                        │             ┌── MOSFET (Most common)
                        └─── FET (Field-Effect Transistor) ──┼── JFET
                                      └── IGBT (Hybrid type) (Voltage-controlled)





### 3. Key Differences: BJT vs. FET (MOSFET)

| Property | BJT (Bipolar Junction Transistor) | FET (e.g., MOSFET) |
| :--- | :--- | :--- |
| **Control Type** | **Current-controlled** (Base current $I_B$ controls Collector current $I_C$) | **Voltage-controlled** (Gate voltage $V_{GS}$ controls Drain current $I_D$) |
| **Pin Names** | Base (B), Collector (C), Emitter (E) | Gate (G), Drain (D), Source (S) |
| **Drive Power** | Higher (requires continuous base current) | Extremely low (high gate impedance, near-zero static current) |
| **Common Uses** | Basic amplification, small-power switching, analog audio circuits | High-speed power switching, digital ICs / microprocessors (CMOS) |


## common used 


- S8550 == 2TY 
- S9012 == 2T1 
- SS8050 == Y1 



## SOT23-3 


4320

The designation 4320 SOT23-3 commonly refers to low \(V_{CEsat}\) (low saturation voltage) NPN bipolar junction transistors (BJTs) packaged in a surface-mount SOT-23-3 (TO-236) package, rated typically for `20V` collector-emitter voltage and `2A` continuous collector current.

`PBSS4320T` (such as the PBSS4320T,215) by Nexperia: NPN low \(V_{CEsat}\) (Pass PNP/NPN) 20V, 2A transistor in SOT-23-3.

`DSS4320T-7` - NPN BJT, 20 V, 2 A, 100 MHz, 600 mW in SOT-23-3.



### more NPN 


`MMBTH10` - 25V NPN VHF/UHF TRANSISTOR IN SOT23

### S8050 

- [[relay-dat]] drive 


- S8050 SOT-23 footprint = BC817

BC817 (45 V, 500 mA NPN general-purpose transistors)



| pin | name      | common   |
| --- | --------- | -------- |
| 1   | base      | io input |
| 2   | emittor   | gnd      |
| 3   | collector | output   |

![](2024-10-01-19-17-13.webp)


![](2024-10-01-19-17-24.webp)

### SOT89 transistor 

D965A - LOW VOLTAGE HIGH CURRENT TRANSISTOR 2SD965A

![](2026-04-04-16-48-48.webp)

FEATURES
- Collector current up to 5A
- Collector-Emitter voltage up to 30V


### infineon

#### IRLML6244 

- [irlml6244-DS](https://www.infineon.com/cms/en/product/power/mosfet/n-channel/irlml6244/)
- 20V Single N-Channel StrongIRFET™ Power MOSFET in a SOT-23 package


## transistor array 

### dual transistor package 




#### BCR 10PN H6327

- Two (galvanic) internal isolated NPN/PNP Transistors in one package
- Built in bias resistor NPN and PNP (R1=10 kΩ, R2 =10 kΩ)
- [URL](https://www.mouser.jp/datasheet/2/196/bcr10pn-223935.pdf)

![](2025-03-06-22-43-10.webp)

### other 

1HT251 NPN Silicon Planar Low Power Transistor Array == 4x

![](2025-09-25-13-53-17.webp)



## BSS138 

# Differences Between BSS138 and BSS138W

| Feature                  | BSS138                          | BSS138W                          |
|--------------------------|---------------------------------|----------------------------------|
| Device Type              | N-Channel MOSFET                | N-Channel MOSFET                 |
| V_DS (Drain–Source) Max  | 50 V                            | 50 V                             |
| I_D (Continuous Drain)   | ~200 mA (at 25°C)               | ~200 mA (at 25°C)                |
| R_DS(on)                 | ~3–5 Ω @ V_GS = 4.5 V           | ~3–5 Ω @ V_GS = 4.5 V            |
| Gate Threshold (V_GS(th))| 0.7–1.3 V                       | 0.7–1.3 V                        |
| Package                  | **SOT-23 (larger)**             | **SOT-323 / SC-70 (smaller)**    |
| Size / Footprint         | 2.9 × 1.3 mm (approx.)          | 2.0 × 1.25 mm (approx.)          |
| Thermal Dissipation      | Better (due to bigger package)  | Lower (due to smaller package)   |
| Pinout                   | Same function (G, D, S)         | Same function (G, D, S)          |

## Key Points
- **Electrical specs are essentially identical** → Both are 50V N-channel enhancement MOSFETs.  
- **Main difference = package size**:  
  - **BSS138** → SOT-23, larger, easier to hand-solder, better thermal handling.  
  - **BSS138W** → SOT-323 (SC-70), much smaller, designed for high-density PCBs.  
- **Thermal performance**: BSS138 can dissipate a bit more heat than BSS138W.  

👉 If space is tight → **BSS138W**.  
👉 If you want easier soldering and better heat dissipation → **BSS138**.



## high power transistor 

- B1204 == [[2SB1204.pdf]]

用于继电器驱动电路，高速转换电路，及其它大电流开关电路。

Relay drivers, high-speed inverters, general high-current switching applications. 


## un-sorted 

- `G1` == 5551 2N5551 丝印G1 MMBT5551LT1G `NPN` 贴片三极管SOT-23

- `2L` == 2N5401 丝印2L MMBT5401LT1G SOT-23 贴片三极管

- [BCR116E6327](https://www.mouser.com/ProductDetail/Infineon-Technologies/BCR-116-E6327?qs=OWKQh20churs%252Bj9jXRGlFg%3D%3D&srsltid=AfmBOoq-frf2cIVFR5tG9npa_zhflZxKBJ_wqftDIDK69ALQzAtPfXW6) == Built in bias resistor (R1=4.7 kΩ, R2=47 kΩ) == Infineon == BCR 116 E6327

- IRFML8244TRPBF

- IRLML9303 

- BC817-40W - 45 V, 0.5 A, General Purpose NPN Transistor

PBSS5350Z - 50 V, 3 A PNP low VCEsat transistor

MMBT3904

`LSF0204GU12` - 4-bit bidirectional multi-voltage level translator; open-drain; push-pull


30BS transistor 

![](2026-06-02-20-40-06.webp)

LW SW == [[transistor-dat]]

TMBT3904 SOT-23 丝印LW TOSHIBA 东芝 NPN 50V 150mA 贴片三极管

TMBT3906,LM贴片SOT-23丝印SW电流:150mA电压:50V PNP三极管(BJT)

![](2026-09-16-17-52-19.webp)

Y2 

`0222A` 

The component you are referring to is most likely the MMBT2222A (or 2N2222A), an extremely common NPN bipolar switching transistor in a SOT23-3 package.


## ref 

- [[kicad-dat]]

- [[transistor]] - [[mosfet-dat]]