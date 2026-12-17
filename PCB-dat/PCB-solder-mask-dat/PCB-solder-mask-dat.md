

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

## ref 


