



# pcb-button-dat

- [[button-dat]] - [[PCB-button-dat]] - [[PCB-design-dat]] - [[console-handheld-dat]] 



1. 为什么做成“两个半圆互相绞在一起”？

正常情况下，这两组线路彼此不连通（开路），各自连向微控制器（MCU）的 GPIO 引脚、扫描矩阵线或公共地/信号线：

增大接触面积与容错率： 把两条走线做成互相穿插的梳状、指状或半圆交错形，能让按下的导电硅胶底垫或金属锅仔片一次搭接更多线段，即使按键稍微歪斜也能稳定导通。

降低接触电阻： 多条交错铜箔并联接触，比单点接触更可靠，不易因局部轻微氧化或磨损而失灵。

防误触与工艺余量： 两条线之间留有细小间隙，既保证未按下时绝对断开，又方便丝印碳油或贴装锅仔片胶膜。

2. 常见的两种配套触发方式

导电硅胶按键（遥控器、计算器、老式手柄、家电面板最常见）： 硅胶按键底部有一块黑色导电碳粒（或碳油层），按下时碳粒压在“绞在一起”的两组线路上，把它们导通。

金属锅仔片（弹片）： 按键区域上方贴着一颗拱形金属弹片，边缘搭在一侧线路上，按下弹片中心塌陷并接触另一侧线路形成通路。


1. Why Make Two Semicircles Interwoven?

At rest, the two trace sets remain electrically isolated (open circuit) and connect to separate switch scan lines or a signal/ground path:

Larger contact area & alignment tolerance: Interleaving the traces in a comb, finger, or semicircular pattern lets a conductive rubber pad or metal dome bridge multiple segments at once, maintaining reliable contact even if pressed slightly off-center.

Lower contact resistance: Parallel contact across multiple interleaved segments reduces resistance compared to a single point and stays more dependable if a small spot oxidizes or wears.

Clear clearance & assembly margin: A narrow gap between the two sets keeps them open when unpressed while leaving room for carbon ink or adhesive dome overlays.

2. Common Actuation Methods

Conductive rubber / carbon-pill buttons: Common on remotes, calculators, controllers, and appliance panels. Pressing the button pushes a conductive carbon/silicone pad onto the interwoven traces to bridge them.

Metal dome switches: A small curved metal dome sits over the pad; pressing it collapses the dome center to bridge the inner and outer/interleaved contacts.


## ref 