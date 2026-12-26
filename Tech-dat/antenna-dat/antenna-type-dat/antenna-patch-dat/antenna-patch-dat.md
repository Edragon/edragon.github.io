


# antenna-patch-dat




- [[antenna-directional-dat]] - [[antenna-patch-dat]]




- [[antenna-RHCP-dat]] - [[antenna-patch-dat]]



- [[VTX-dat]] - [[VRX-dat]] - [[antenna-FPV-dat]]

- [[conn-antenna-dat]] - [[CONN-SMA-dat]]


- [[antenna-radiator-dat]]



2. 什么是微带天线（microstrip / patch）

它是在 PCB 上印出来的一小块铜贴片（patch），下面垫着地平面，靠边缘辐射。
薄、便宜、几乎不占空间；缺点是增益低（很小一点，1–3 dBi）、效率低。
常说的「原厂 PCB 小天线」就是这种。你现在的不是这种——你说的是圆管。





平板只是外形，属于微带贴片结构，极化取决于贴片怎么设计：

- 单馈矩形贴片 → 线极化（常见 WiFi、5.8G 平板大多如此）
- 双馈并移相 90°，或角切、十字槽那些贴片 → 圆极化（FPV 用的圆极化 patch 就是这种）

所以“平板天线”下面既有线极性也有圆极性：Oscar Liang 的表格中，patch 同时出现在“线极化·定向”和“圆极化·定向”两栏 (https://oscarliang.com/best-fpv-antenna)。

要判断你手上的平板是哪一种：
- 看规格书：Polarization: Linear / RHCP / LHCP
- 看结构：单点馈电的方块多半是线极化；两侧两个馈点、带 90° 移相（或十字、角切）就是圆极化

对 OpenIPC 这套线极化的系统：地面站要选线极化平板（规格写 Linear、Vertical 的），不要买成 FPV 常见的圆极化 patch——否则又会混用，带来 3 dB 的极化不匹配损失。



## build 

### sandwich patch == Directional Circularly

**Sandwich（三明治） 
• 结构: 多层平面板叠合（像三明治）
• 代表: 枫叶 Sandwich/Owl

- 全名：Maple Leaf Sandwich Upgraded Owl 11dBi Circular Polarized
- 类型：Directional Circularly Polarized（定向圆极化）✅
- 增益：11dBi（≈ 7 圈 helical 的水平）
- 频段：5.5-5.8GHz · 长 14cm
- 适配：FatShark / Skyzone / EV200D 眼镜
- 价格：淘宝 ¥105（200+ 评价）
- 同系列还有 8.5dBi 版（Sandwich 基础款）



![](2026-09-18-01-10-45.webp)

![](2026-09-18-01-12-43.webp)

![](2026-09-18-01-12-56.webp)



## ref 


- [[antenna]]