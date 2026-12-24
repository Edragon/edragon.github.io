

# PCB-solder-mask-dat

- [[pcb-vias-dat]] - [[pcb-solder-mask-dat]]

- [[PCB-zone-dat]] - [[PCB-zone-filled-dat]] - [[PCB-dat]] - [[PCB-solder-mask-dat]]




## stop mask for vias 


什么是“阻焊盖油（Solder Mask Tenting）”？

**阻焊盖油（Tenting）** 是指在 PCB 制造时，让绿油（或其他颜色的**阻焊层 Solder Mask**）直接覆盖在过孔的焊环和孔口上方，**不给过孔单独留出“阻焊开窗（Solder Mask Opening）”**。

* **外观与形态：** 盖油后，过孔表面会被一层阻焊油膜盖住（孔内如果没塞树脂，中间仍可能留一个小凹坑或空腔，但孔口周围的裸铜焊环被油膜封住）。
* **在热过孔里的作用：**
1. **防漏锡 / 防锡珠：** TO-252 背面散热焊盘下方打热过孔时，如果背面过孔没有盖油或塞孔，回流焊时熔融焊锡可能顺着过孔流到板子背面，造成正面焊盘缺锡、器件歪斜，或在背面形成锡珠。背面盖油能挡住焊锡从背面孔口渗出/滴落。
2. **防短路 / 绝缘保护：** 把裸露的过孔铜环盖住，能降低背面走线或邻近焊盘因锡珠、灰尘或湿气引发短路的概率，也更适合常规低成本板厂工艺（无需额外付树脂塞孔 + 电镀填平的费用）。


## info 

stop mask 

- [[PCB-solder-mask-dat]] - [[PCB-dat]] - [[PCB-design-dat]] - [[PCB-vias-dat]] - [[PCB-trace-dat]]

- [[PCB-solder-mask-dat]] - [[PCB-vias-dat]] - [[PCB-trace-dat]]

KiCad treats the mask layers—F.Mask (Front Mask) and B.Mask (Back Mask)—as negative layers.

Anything you draw on F.Mask or B.Mask represents an opening in the solder mask.

If you draw a line or a polygon on F.Mask right over a copper track on F.Cu, KiCad will tell the factory to leave that area bare.





# Solder Mask

## Via Covering Types

![](2026-04-18-15-18-24.webp)

This page summarizes common via covering and plugging types used in PCB manufacturing.

---

## 1. Tented Via

**Definition:**
After the via wall is copper plated, solder mask ink covers the via pad. Some ink may flow into the hole. No solder should remain on the pad surface. Slight yellowing around the via opening is considered normal.

**Inspection standard:**
The via pad should not take solder during wave soldering or manual soldering.

---

## 2. Via Opening

**Definition:**
After copper plating, the via pad is left exposed instead of being covered by solder mask. The exposed copper surface is then finished with HASL or ENIG. If HASL is used, some solder may remain inside the hole.

**Inspection standard:**
The via pad should solder normally during wave soldering or manual soldering.

---

## 3. Via Plugging with Solder Mask Ink

**Definition:**
After copper plating, solder mask ink is filled into the via, and then the full board is coated with solder mask. The via pad surface is also covered with ink. The plugging rate can reach more than 98%.

**Inspection standard:**
- yellow opening rate on via pads: < 5%
- pad surface should not take solder
- light-blocking rate of plugged vias: ≥ 95%

---

## 4. Resin Plugged Via

**Definition:**
After copper plating, the via is filled with epoxy resin and then copper plated flat on the surface. The plated area and via pad are then covered with solder mask, which gives better protection and makes the hole less visible from the surface.

**Applicable via size:**
$0.15 \, \text{mm} \text{ to } 0.55 \, \text{mm}$

**Inspection standard:**
- no light transmission
- covered pads should print ink normally
- opened pads should support normal HASL or ENIG finishing

---

## 5. Copper Paste Filled Via

**Definition:**
This process uses high-thermal-conductivity copper paste to fill the via after copper plating, followed by surface copper plating and solder mask covering. It protects the via and also improves current carrying and heat transfer performance.

**Thermal conductivity:**
$8\,W/(m\cdot K)$

**Applicable via size:**
$0.15 \, \text{mm} \text{ to } 0.55 \, \text{mm}$

**Inspection standard:**
- no light transmission
- covered pads should print ink normally
- opened pads should support normal HASL or ENIG finishing




## ref 


