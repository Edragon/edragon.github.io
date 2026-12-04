

# CONN-RJ45-DAT.md




- [[CONN-RJ45-dat]] - [[conn-RJ11-dat]] - [[cable-ethernet-dat]] - [[ethernet-dat]]





- [[conn-HR911105A-dat]] - [[conn-HR911130A-dat]] - [[CONN-RJ45-dat]]




## manual build 

![](2026-12-04-21-22-11.png)


## clamp RJ45 

![](2026-12-04-21-25-12.png)

![](2026-12-04-21-25-26.png)

![](2026-12-04-21-25-44.png)



## apps 

- [[conn-RJ45-dat]] - [[NAS-dat]] - [[ethernet-dat]] -

- [[conn-HR911130A-dat]]



## RJ45 plug and jack 

Yes, your understanding is completely right. In electronics, structured cabling, and component sourcing, the terminology breaks down as follows:

### 1. RJ45 Plug (水晶头 / Male Connector)

* **Common Terms:** **RJ45 Connector**, **RJ45 Plug**, or **8P8C Modular Plug** (datasheets and industrial catalogs frequently use **8P8C**, standing for 8-position, 8-contact).
* **Pass-Through Style:** Plugs with open front holes that let wires pass all the way through for easier alignment are called **Pass-Thru RJ45 Connectors** (or **EZ-RJ45**).


![](2026-12-03-17-25-19.png)

### 2. RJ45 Socket / Jack (座子 / Female Connector)

Depending on where it mounts, "座子" splits into three main terms:

* **PCB-Mount Socket (焊在电路板上的母座):** **RJ45 Jack**, **RJ45 Female Connector**, or **RJ45 Receptacle**. If it includes integrated magnetics (网络变压器), it is called an **RJ45 MagJack** or **Integrated Magnetics RJ45 Jack**.
* **Wall Plate / Patch Panel Module (墙面面板或配线架打线模块):** **RJ45 Keystone Jack** (available in punch-down 110-type or toolless designs).
* **In-Line Extension Adapter (两头都是母座的网线直通头):** **RJ45 Coupler** or **In-Line Coupler**.


## RJ45 plug installation 

Crimping an RJ45 plug (8P8C modular connector) is a **cold-welded, insulation-displacement termination**—no wire stripping of individual conductors or soldering is required. When you squeeze the crimping tool, its die blocks drive internal metal contacts downward to pierce the wire insulation and bite directly into the copper conductors while simultaneously locking the outer cable jacket in place.

---

### What Happens Inside During Crimping

1. **Insulation Piercing & Gas-Tight Contact**
* Inside each of the 8 channels sits a sharp-pronged, gold-plated copper-alloy contact blade.
* As the crimper compresses the plug, these blades push vertically through each conductor's polyethylene/polypropylene insulation and bite into the copper core.
* High downward pressure causes localized plastic deformation at the contact interface, displacing surface oxides to form a low-resistance, gas-tight metal-to-metal connection.


2. **Outer Jacket Strain Relief**
* A plastic wedge (or metal clamp on shielded plugs) at the rear of the connector is forced downward onto the outer cable jacket.
* This anchors the jacket mechanically so pulling, bending, or tension on the cable transfers to the outer sheath rather than stressing the thin copper conductors or contact roots.


3. **Latch Forming & Flush Trimming (Pass-Thru Plugs)**
* The locking tab retains its spring tension to snap securely into an RJ45 jack.
* On **pass-thru RJ45 plugs**, an integrated blade on the crimper simultaneously shears off the protruding wire ends flush with the front face, allowing the twisted pairs to sit deeper inside the plug to minimize untwisted length and crosstalk.



---

### Common Crimping Failures & Root Causes

* **Dead wire or intermittent link:** One or more conductors failed to reach the end of a closed-end plug, or the contact blades were not driven deep enough. (Stranded patch cable requires stranded-rated staggered prongs; solid-core blades can sever or miss stranded filaments.)
* **Link speed drops (e.g., 1 Gbps falling back to 100 Mbps):** Untwisting pairs too far back (more than ~13 mm / 0.5 in) or failing to seat the outer jacket under the strain-relief bar increases NEXT.
* **Cable pulls loose over time:** The rear strain-relief bar missed the outer jacket, leaving mechanical strain directly on the 8 conductor terminations.



## specs diameter 

RJ45 水晶头标准：11.68 × 8.5 mm（含卡扣）× 长 22.5mm

⭐ 过【圆孔】的最小直径 = 对角线 = √(11.68²+8.5²) = 【14.45 mm】
⭐ 留装配余量 → 实际需【15.9 – 17.4 mm】

🔴 档案规划的孔① M14（14–14.5mm）→ 极限卡死
   水晶头勉强过去也会刮伤触点、卡在密封面中间
所以“把孔开到能过水晶头”不是好路——要开到 16–17.4mm，密封面变大、壳体强度下降。




## MagJack-A70-112-331N126

- [[POE-dat]] - [[ethernet-dat]]

![](2025-10-26-20-03-49.webp)

P1 ~ P10 == [[ethernet-dat]]

P11 ~ P14 == [[POE-dat]]

P15 ~ P18 == [[LED-dat]] 

SCH 

![](2025-10-26-20-04-39.webp)


![](2025-10-26-20-17-37.webp)

- [[TRXCOM-dat]] 

![](2025-10-26-20-43-42.webp)




## RJ45 breakout board 

![](2025-04-25-04-49-35.webp)




RJ-45

HY951180A
HY931147C
HR931130A

![](2023-11-30-15-43-51.webp)




## HanRun 

HR911130A

HR911105A

HY931147C == CT == 2 pairs 

![](2025-10-26-20-08-30.webp)


## standard 

datasheet

https://datasheet.lcsc.com/lcsc/2204251600_HCTL-HC-RJ45-059-1-2_C3000199.pdf



![](59-08-14-28-12-2022.png)

SCH1 

![](2025-11-01-19-28-42.webp)

## dual port silm 

![](44-57-14-31-07-2023.webp)


## surface mounted 

![](2026-06-02-19-27-13.webp)



## ref 

- [[ethernet-dat]]

- [[RJ45]]