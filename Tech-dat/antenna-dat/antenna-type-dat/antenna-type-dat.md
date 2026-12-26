
# antenna-type-dat



- [[antenna-app-dat]] - [[antenna-type-dat]]


- [[antenna-type-dat]] - [[antenna-omni-linear-dat]] - [[antenna-omni-circular-dat]] - [[antenna-directional-circular-dat]] - [[antenna-direction-linear-dat]]





by - [[antenna-polarization-dat]] - [[antenna-radiation-dat]] - [[antenna-type-dat]]

全向线极 == [[digital-wireless-dat]] - [[VTX-openipc-dat]]
全向圆极 == [[fpv-air-dat]] / [[fpv-ground-dat]]

定向线极 == [[digital-wireless-dat]] - [[VRX-openipc-dat]]
定向圆极 == [[fpv-ground-dat]]



天线常见的几种分类维度可以分开看：
- 按结构：偶极、单极、贴片 patch、螺旋、喇叭、八木（偶极+反射器）……
- 按极化：线极化、圆极化、椭圆极化
- 按方向性：全向、定向
- 按频带：窄带、宽带


按结构或电气形态，除偶极外，常见还有这些大类；括号内列出做 FPV、WiFi、遥控会实际见到的例子：

- 单极天线（monopole）：一根 λ/4 探针，并依靠地平面或机身外壳作为另一臂；全向，比偶极更依赖接线地（车载、拉杆、板载小线）。
- 折叠偶极（folded dipole）：偶极略作折叠，阻抗升高，频带更宽，容易匹配到常见馈线（FM、部分 WiFi）。
- 共线阵（collinear）：多段 λ/2 偶极首尾串在同一轴线上，提高增益并压窄波束；常见的“长棒全向”和 FPV 里的小圆管阵就是这种。
- 环形/磁环（loop）：闭合导体环；小环为电小天线，效率低但抗近场噪声；大环是方向性线极化。
- 八木（Yagi-Uda）：偶极加反射器和引向器，属于典型定向天线（遥控远距、地面站）。

- 对数周期（LPDA）：一系列长短不一的偶极，属于宽带定向天线。
- 贴片/微带（patch）：平板天线，定向，前述四块方块就是 patch 阵列。
- 倒F / PIFA：手机内置常见，属单极变形。
- 缝隙天线（slot）：在金属板或波导上开缝，定向线极化。
- 喇叭（horn）、抛物面（dish）、反射面：微波高频高增益。
- 螺旋（helix）：螺旋线，轴向辐射为圆极化定向（FPV 远距定向有）。
- 交叉偶极 / 三叶草 / 斜置平面：偶极组合形成圆极化全向（FPV 的圆极化蘑菇、棒棒糖）。
- 阵列 / 相控阵（array）：多个振子配合并联或相移馈电（WiFi 多天线、5G 波束赋形）。
- 行波 / 介质杆 / leaky-wave：靠慢波或微结构走电磁波，多用于高频或毫米波。

一句话：按结构划分的类别包括单极、偶极、环、贴片、八木、螺旋、喇叭、缝隙和阵列；它们再由极化、方向性和带宽进一步细分（如偶极多为线极化全向，螺旋多为圆极化定向）。





Here is the summary of the relationship between omnidirectional, directional, linear polarization, and circular polarization:

### 1. The Two Independent Dimensions
* **Spatial Radiation Dimension (Omnidirectional vs. Directional):** Describes **where** the energy is radiated in space.
  * **Omnidirectional:** Radiates energy uniformly in 360 degrees (doughnut-shaped pattern). Best for broad, all-around coverage.
  * **Directional:** Concentrates energy into a specific beam or sector (like a flashlight). Best for point-to-point links and higher gain.
* **Electromagnetic Polarization Dimension (Linear vs. Circular):** Describes the **oscillation trajectory** of the electric field vector as the wave travels.
  * **Linear Polarization:** The electric field oscillates along a fixed straight line (Vertical or Horizontal). Requires matching polarization between Tx and Rx to avoid massive signal loss.
  * **Circular Polarization:** The electric field vector rotates in a circle as it propagates (Left-Hand or Right-Handed). Highly resilient against multi-path reflections (multipath interference).



### 2. The Combination Matrix

| Polarization \ Radiation  | Omnidirectional                                                                                                                                                      | Directional                                                                                                                                                                                                        |
| :------------------------ | :------------------------------------------------------------------------------------------------------------------------------------------------------------------- | :----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| **Linear Polarization**   | **Most Common.** Examples: Standard whip antennas, most 2.4GHz FPC internal antennas, rubber duck antennas. Radiates 360 degrees with a fixed linear electric field. | Examples: Patch directional antennas, Yagi antennas. Concentrates energy in one direction with a fixed linear field.                                                                                               |
| **Circular Polarization** | **Rare/Complex.** Achieving true circular polarization uniformly across a full 360-degree spherical space is physically difficult.                                   | **Very Popular.** Examples: FPV "mushroom" (cloverleaf/skew-planar wheel) antennas used in drone video links. They provide a broad forward beam with circular polarization immunity against multipath reflections. |






- [[antenna-dat]]

- [[antenna-ceramic-dat]] - [[antenna-lolipop-dat]] 

- [[antenna-spring-dat]] 

- [[antenna-T-dat]] 

- [[antenna-whip-dat]]


![](2026-10-01-00-23-44.webp)


## SMA antenna 

5DBi

![](2024-11-08-19-15-40.webp)

8DBi 

![](2024-11-08-19-16-07.webp)


## box antenna 

![](2024-11-08-19-16-45.webp)




## ref 

- [[antenna-dat]]