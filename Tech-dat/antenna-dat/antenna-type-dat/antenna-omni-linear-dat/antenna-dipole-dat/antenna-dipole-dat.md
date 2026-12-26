
# antenna-dipole-dat


- [[antenna-dat]] - [[antenna-linear-dat]] - [[antenna-dipole-dat]]


- [[ELRS-RX-dat]] - [[antenna-dipole-dat]]


直线偶极 = 方位面全向 + 线极化 + 垂直面甜甜圈（轴向有零点）+ 2.15 dBi。


## 对端一致 


“对端一致”指的是链路两头的天线极化方向要平行对齐。

- 这里的“对端”就是链路另一端的设备：你的发射端（船或天空端）是一端，地面站或手机一侧的接收天线就是另一端的“对端”。
- 对于偶极天线，产生极化方向的轴就是振子的轴向：
  - I 型竖直插着 → 垂直极化 → 接收端也要竖直；
  - T 型振子横着 → 水平极化 → 接收端也要横着；
  - 如果发射端竖直、接收端横着（差 90°），就叫交叉极化：理论上完全收不到，实际损耗也有 15–20 dB（相当于距离减少约 10 倍）。
- 所以，两端都装有偶极天线时，要点就是：两根天线的振子方向要互相平行，不要太相信天线外壳的朝向。
- ⚠️ 船或飞机在水上摇晃、翻滚时，极化方向会跟着旋转；垂直安装、重心低、不容易翻的天线，比横装更稳。
- 除极化外，“一致”还隐含着另一个意思：两端要使用同一信道、同带宽、同样的 MCS、GI；这些是通信参数的一致性，不是天线本身的事。

一句话：把发射端和接收端的天线都按同一方向竖起来（或都横着），让振子轴平行，这就是“对端一致”。



## T-type and I-type dipole 

![](2026-12-27-02-38-21.png)

![](2026-12-27-02-39-21.png)


T 型本身就是偶极（只是把两根臂横向展开，再从中心垂直馈电，外面看像字母 T），电气上仍然是半波偶极、线极化、2.15 dBi。我上一条把“偶极 / T 型 / 棒状”并列，是在说外形与安装形态，不是说三种电气类型。

准确的说法：

- 偶极是电气类型：两根 λ/4 臂，中间馈电
- 外形可以是：I 型（sleeve dipole，同轴套筒）、T 型（横臂 + 垂直馈线）、棒状（套在塑料壳里的偶极，或者更长的共线阵）
- 极化取决于振子轴朝向，与外形名字无关：T 型横臂水平放 = 水平极化；把 T 转 90° 竖起来 = 垂直极化（这时其实像一个“⊥”形）
- 所以，遥控用“T 型 / 棒状”时，只要两端振子轴都朝同一个方向（一般竖直），极化就是对的

一句话：T 型 = 偶极的一种几何形态；选它还是选 I 型，主要看安装位置和姿态，电气上完全等价。



这里我按在 FPV（第一人称视角）和 OpenIPC 常见语境中的含义来回答：T 型天线是指两根振子横向展开、馈线从中心竖直向下（外形像字母 T）；I 型天线是指振子与馈线处在同一条直线上（外形像字母 I，也就是前面说的 sleeve dipole 这种带套筒的偶极）。
电气上：两者一样
两者都是半波偶极，长度都是 λ/2（5.8G 约 26 mm），都具有甜甜圈形全向方向图，增益为 2.15 dBi，因此区别不在“增益”，而在以下三件事：
Table
|     | T 型 | I 型 |
| --- | ---- | ---- |
|     |      |      |
| 极化 | 振子横向排列，所以属于水平极化 | 振子沿轴向竖立，所以属于垂直极化 |
| 馈电与巴伦（平衡转换） | 馈线在中心以垂直方向接入，属于不平衡馈电，通常需要外挂巴伦或同轴扼流，用一小段同轴电缆绕线圈；否则馈线外皮会参与辐射 | 中心导体伸出，套管作为巴伦，自带套筒巴伦，同轴电缆藏在套管内，共同干扰电流（共模电流）更小 |
| 方向图姿态 | 甜甜圈面是竖直的；水平方向有两瓣 | 甜甜圈面是水平的；四周全向 |


对链路的实际影响：
- ⚠️ 极化必须与对端一致。FPV 和 5.8G 的通用全向天线基本都是垂直极化，I 型天线自然匹配；如果换成 T 型天线，就会与对端相差 90° 的极化，交叉极化隔离很容易损失 15–20 dB。这是两者最大的实际差别。
- T 型天线对馈线摆放很敏感：天线旁边的金属件，比如碳纤维船体或机壳，更容易影响它的方向图。
- T 型天线的安装更矮、更稳，适合空间受限的场合；I 型更细长，在垂直安装时更占高度。

补充一种也叫“T 型”的天线
在短波或小棒天线领域，还有一种“T 形天线”：它是一根 monopole，顶部加 T 形加载（top-loading），用来缩短高度。那是单极天线加顶加载，不是偶极。购买天线时要看清它是否写着 dipole 或偶极。



## 5.8Ghz dipole 

大概率是。这种“铜管外套一层热缩管”的小圆管天线，标准叫法是同轴套管偶极天线（sleeve dipole / 套筒偶极）：

- 铜管本身就是一个臂，同时兼作 λ/4 的套筒或巴伦；从铜管顶端伸出的中心导体是另一个臂。两个臂各约 λ/4，总长约 λ/2。这与教科书一致：用导电套管代替同轴屏蔽层做下半臂，让 1/4 波长的内导体伸出完成偶极（sleeve dipole 构造说明 (https://hamguyparts.com/files/Download/CPVSDrev.pdf)、DIY sleeve dipole 实例 (https://la1k.no/2017/10/25/a-quick-sleeve-metal-dipole-for-23-cm)）。
- 典型的套筒偶极不需要地平面，水平面全向、垂直面像甜甜圈，增益约 2.15 dBi。这正是我们前面说的“原厂小圆管 = 2–3 dBi”的来源。
- 热缩管只是保护或绝缘：它的介电常数会让电长度缩一点（约几 %），对增益基本没影响。所以它不改变拓扑类型，仍是偶极。

怎么确认（用尺子量）
- 5.8 GHz：λ/4 = 12.9 mm → 伸出段≈13 mm、铜管≈13 mm（含 shrinkage 补偿大约各 11–13 mm），总长约 26 mm
- 2.4 GHz：λ/4 = 31.2 mm → 总长≈62 mm
- 如果铜管顶端没有任何伸出段、铜管直接焊在板子 GND 上，那它其实是 1/4 波长单极（monopole），要依靠 PCB 地或机壳当“另一臂”，性能取决于布线和地面积，这时就不是偶极。

所以为提升链路，后续可以做的是：这种偶极已是 2 dBi 级下限，往上提升只能换 collinear 共线阵（5 dBi，垂直波束收到 35–40°），或地面站用定向平板。如果你量出铜管+伸出段是 13 mm 左右，那可以确认它是 5.8G 偶极，和前面讨论的“TX 换 5 dBi”完全一致。

对，你理解的方向是对的；只是把 conductor（导体）写成了 conductance（电导），这里要表达的是导体。sleeve dipole（套管偶极）正是由这三部分组成：

- Upper conductor（上臂导体）：从套管顶端伸出的 λ/4 中心导体或金属杆，约 13 mm @5.8 GHz。
- Lower conductor（下臂导体）：铜管（套管）本身，长度也是 λ/4，既作为偶极的下半臂，也作为套筒巴伦。
- Feed point（馈电点）：位于两者交界处，也就是套管上口、中心导体刚伸出的那一点；如果把偶极看成半个波长，这里就是它的“中心”。

连接关系（关键在套管如何处理）：
- 同轴电缆从铜管内部穿过；内导体向上穿出铜管顶端，形成上臂 → feed point
- 屏蔽层（外导体）焊在铜管的 φ下端，也就是离馈电点 λ/4 的那一端；铜管的上口（馈电点处）是开路
- 这样铜管和同轴线外皮就构成一段 λ/4 短路线（套筒巴伦），它在馈电点呈现高阻 → 阻止共模电流沿同轴外皮/馈线向下流，把能量留在天线上（也就是前引文说的“sleeve 兼作 balun”）
- 电气上：上臂（λ/4）+ 套管外表面（λ/4）= 半波偶极，天然 50–73 Ω 左右、不需要地平面；结构上把馈线藏在管内 → 抗弯、可以套热缩管拍照防水

diagram 

         │  ← upper conductor（中心导体伸出，λ/4）
         │
    ─────┴─────  ← feed point（套管上口，开路）
         │ 铜管（λ/4，作为下臂 + sleeve balun）
         │
    ─────┴─────  ← 屏蔽层焊在套管下端（短路点）
         │
       同轴线


所以“套热缩管的铜管天线”= upper conductor + lower conductor（套管）+ feed point 三要素齐全，就是 sleeve dipole。




## info 

一、先说「偶极」是什么

偶极（Dipole）= 天线的最基本形式：
两根【等长】的金属振子，从中间馈电，左右对称
   ──────┬──────     ← 两根振子的总长 = 半个波长（λ/2）
         │           ← 每臂 = λ/4
       电缆


尺寸随频率变（这是"波长决定天线大小"的直接体现）
频段        波长 λ        偶极全长(λ/2)     每臂(λ/4)
5.8 GHz     51.7 mm       25.9 mm          12.9 mm
2.4 GHz    125.0 mm       62.5 mm          31.2 mm
1.28 GHz   234.4 mm      117.2 mm          58.6 mm
915 MHz    327.9 mm      163.9 mm          82.0 mm


它的两个特性（要记住）
① 增益 ≈ 2.15 dBi（理论最佳值），实用 2dBi
② 方向图是"甜甜圈"：垂直于天线轴的方向最强，⭐ 沿轴的尖端是【零点】
③ 极化：线性极化 → 必须与地面天线【平行】


---

二、「机上偶极」在 OpenIPC 语境里指什么 - [[openIPC-dat]]

OpenIPC 摄像头模组的【原厂天线】通常是：PCB 微带天线
   = 一小块印在电路板上的铜箔，1-2dBi
   缺点：效率低、带宽窄、极易被机身/电池/碳纤影响

⭐ "机上偶极" = 把原厂 PCB 天线拆掉，换成一根【独立的正经偶极】
   （硬质偶极、或柔性 FPC 偶极贴机架）
        ↓
常见收益：+3 ~ +5 dB  ← 这就是 OpenIPC 最便宜的提升手段之一（¥20-50）


机载天线形式对比
形式              增益        极化      评价
原厂 PCB 微带     1-2 dBi     线性      效率低、带宽窄、易受机身影响
柔性 FPC 偶极     2 dBi       线性      ⭐ 贴机架、便宜、比 PCB 明显好
硬质偶极/鞭状      2-2.15 dBi  线性      ⭐ 效率最好、最经典，但怕摔
圆极化蘑菇头       1.5-2 dBi   圆极化    不受姿态影响，但大、重（小机装不下）


用的时候三条要点
① ⭐ 必须竖直安装（与地面天线的极化方向平行）
   正交 = 直接 −20dB
② 别让天线【轴线】正对地面站 —— 轴向是零点，那个方向信号最弱
③ 远离 VTX 天线、电池、碳纤板（至少 3cm）





## cases 

- [[antenna-FPV-dat]] - [[FPV-long-range-dat]] - [[antenna-dipole-dat]]

* **Receiver Upgrade:** Desoldered internal resistors on the flight controller to switch to an external long-range receiver with a proper T-antenna.


## Sleeve Dipole


![](2026-09-23-02-51-57.webp)

- 频率(MHz):2400.0
- 效率(dBi):-2.94
- 增益(dBi):4.18
- 效率(%):50.77
- 方向性(dB):7.12
- 峰值增益位置(Theta):0.00
- 峰值增益位置(Phi):270.00
- 重量(克):5.83
- 长(mm)*宽(mm):69*45


**T-dipole / T-style dipole** • Note: most commonly used (FPV/RC circles) **"T" antenna** • Note: colloquial name **Sleeve dipole** • Note: technical name — describes a "T-shaped dipole made from coaxial cable" **Coaxial dipole** • Note: equivalent technical name **Half-wave dipole** • Note: name of the underlying principle

(The TBS Immortal T you know is the classic commercial version of the T-dipole)

🔬 Structural anatomy (how this antenna is built)

        ┌──────┬──────┐
        │upper │lower │   ← T-shaped radiator (two 1/4-wavelength arms)
        └──────┴──────┘
               │
        coaxial cable (feed line)
               │
          SMA connector


Construction principle (Sleeve Dipole):
1. The center conductor of the coax extends out = one arm
2. The cable's shield folds back (the sleeve) = the other arm
3. Total length of both arms = half wavelength, feed point at the center → forms a T shape

The type in your picture (dual-loop PCB version):
- Uses a PCB to etch a double rectangular loop structure (Moxon variant)
- ✅ Advantages: wider bandwidth (covers the entire 2.4G band), rigid structure that won't deform

📐 Working principle

**Polarization**
• Note: linear (the electric field runs along the axis of the element)

**Radiation pattern**
• Note: donut shape 🍩 — strongest perpendicular to the element; zero (null) along the element's axis

**Gain**
• Note: ~2 dBi (an ideal dipole is 2.15 dBi)

**Directivity**
• Note: omnidirectional (360° in the plane perpendicular to the element)

⭐️ What the donut pattern means in practice:
Antenna held vertically → strongest signal all around horizontally ✅
                       → straight above / straight below is the "null" (weakest signal) ⚠️

(So when the RC antenna is held vertically, the signal is actually weak when the aircraft is directly overhead)

📏 Dimensions (calculated by frequency)

**2.4GHz (ELRS)**
• 1/4 wavelength (per arm): ≈ 31mm
• Total length (half wave): ≈ 62mm

**5.8GHz (video link)**
• 1/4 wavelength (per arm): ≈ 13mm
• Total length (half wave): ≈ 26mm

(So a 5.8G T antenna is tiny, while a 2.4G one is noticeably longer)

✅❌ Pros and cons

Pros:
- Light (a few grams) · cheap (¥10-40) · simple and reliable
- Omnidirectional (no aiming needed)
- High efficiency (theoretical dipole efficiency is close to 100%)
- Wideband (the dual-loop PCB version covers the entire 2.4G band)

Cons:
- Linear polarization → -3dB with circular-polarized goggles; aircraft attitude changes cause mismatch
- Axial null (weak signal straight above/below)
- Low gain (2dBi, not great for long range)

🎯 Its role in FPV

**RC receiver antennas (the pair you have)**
• Note: standard on ELRS/CRSF RX (2.4G)

**Video VTX antennas (5.8G micro quads)**
• Note: lightweight choice (weight saving on racers/micros)

**Radio (transmitter) antennas**
• Note: ELRS TX modules (SMA connector)

Why the RC link loves them:
- The RC link doesn't demand the extreme latency/range that video does
- ELRS has frequency hopping + diversity → the system's fault tolerance masks the weak point of linear polarization
- Light / cheap / reliable → no heartbreak when you crash it

📌 One-sentence summary

 T-dipole (Sleeve Dipole) = a half-wave dipole made from coaxial cable: linear polarization, omnidirectional (donut), 2dBi — the most classic RC antenna in the RC world (standard on ELRS), and a lightweight choice for micro-quad video links.


## antenna-Y 

![](2026-09-23-02-45-08.webp)

Y Dipole
Shape: the feed line splits into two elements at the end (forming a Y / V shape)
Type: linear polarization (a dipole = linear polarization)
Directivity: omnidirectional (dipole radiation pattern)



## Antenna-T-dat

✅ Features (why micro quads love them)

- Light (less than half the weight of a mushroom antenna)
- Cheap (¥10-40)
- Omnidirectional (no aiming needed)
- High efficiency (linear-polarized dipoles radiate efficiently, around 98%)
- Commonly found on: micro quads / racers (where weight saving comes first)




- [[NAN1011-dat]] - [[antenna-dipole-dat]]

- **Type:** T-style Dipole Antenna (a.k.a. T-antenna)

- **Features:**
  - Balanced dipole configuration with horizontal arms.
  - Provides an omnidirectional radiation pattern in the horizontal plane.
  - Commonly used in:
    - RC aircraft telemetry
    - Ground modules
  - Benefits:
    - Better signal uniformity
    - Enhanced range and consistency
  - Appearance:
    - Red heat shrink tubing
    - Horizontally extended elements



## dual frequency - double T 

915mhz / 2.4Ghz

![](2026-09-23-02-39-59.webp)

- [[antenna-tech-dat]] - [[antenna-dipole-dat]] / dual frequency - double T 


## build 

![](2026-11-24-02-30-03.webp)

从这张照片的丝印、走线和结构来看，这是一块典型的**路由器或 5G CPE（室内无线网关/随身 Wi-Fi）内置的多频段共板（组合）PCB 天线**。

具体可以看出以下几个非常明显的射频与结构特征：

### 1. 频段与功能分区（丝印信息解读）

* **双天线合板设计（Left & Right 共板）：** 这块长条形 PCB 上集成了两路独立的蜂窝通信天线，中间通过一条垂直的隔离缝/馈电区隔开：
* **左侧（标注 `5G-TRX0`）：** 负责 **5G Sub-6GHz 主收发（TRX0）**，大概率覆盖 **N78 (3.3–3.8GHz)** / **N79 (4.4–5.0GHz)** 或 **N41 (2.5–2.6GHz)** 等高频段。注意它左侧有一个**空焊盘（露铜区域）**，目前没有焊接同轴线，处于未启用或预留分支的状态（上方隐约还能看到另一块同款 PCB，属于 MIMO 阵列中的另一组天线）。
* **右侧（标注 `4G-TRX`）：** 负责 **4G LTE 全频段（以及 5G 低频重耕频段）收发**，覆盖范围通常在 **700MHz ~ 2700MHz**（如 B1/B3/B5/B8/B38/B39/B40/B41）。


* **料号与版本丝印（`A1 -856` 以及 `5` / `0`）：** 这是天线厂的模具/版号标识，数字 `5` 和 `0` 分别对应 5G 单元与 4G 单元的装配方向/编号。

### 2. 天线辐射体拓扑与宽频特征

* **对称偶极子 / 变种单极子 + 耦合寄生单元结构：**
* 观察板子中央焊有黑色同轴线的馈电点（Feed Point）：**同轴线屏蔽层（地）焊在左半侧覆铜上，芯线跨越中央缝隙焊在右半侧覆铜上**，这是标准的**中央馈电偶极子（Dipole）或双臂不对称振子**的馈电方式。
* **右侧（4G-TRX）的阶梯状宽带走线：** 右侧铜皮内部刻蚀出了阶梯状缝隙（Slot）和折线分支，这是为了在有限的狭长板框内**展宽阻抗带宽**——通过不同长度的电流路径分别谐振在低频（700–960MHz）和中高频（1710–2690MHz）。
* **左侧（5G-TRX0）的寄生/高频单元：** 左侧的辐射体长度明显更短，符合 3.5GHz 左右波长更短（$\lambda/4 \approx 21\text{mm}$）的物理特征；同时，即使左侧 `5G-TRX0` 的焊盘没有直接焊线，它在电磁场上也会与右侧产生一定的**寄生耦合（Parasitic Coupling）**，辅助拓展高频响应。



### 3. 馈电工艺与线缆特征

* **直接焊线工艺（Direct Solder，无 IPEX 座子）：** 厂商为了节省成本并减少连接器插损（在 3.5GHz 以上的 5G 频段，一个劣质 IPEX 座子就能带来 0.3~0.5dB 的损耗且容易松脱），直接将极细的 **1.13mm 或 0.81mm 射频同轴线** 剥皮后点焊在 PCB 馈电点上。
* **阻抗匹配：** 走线宽度与板材厚度（目测为常规 0.8mm~1.0mm 厚度的 FR-4 绿油玻纤板）配合，直接针对 **50Ω** 特征阻抗做了免外部匹配元件（无额外贴片电感/电容）的微带化调谐。

### 4. 结构与安装特征

* **切角防呆与卡扣定位：** 左下角有斜切角（Chamfer），顶部边缘有一个白色的塑料/胶带定位凸起，说明它是通过**塑料卡槽直插固定**在设备外壳内壁边缘的，且为了保证净空区（Clearance），安装位置远离主板大面积地平面和金属屏蔽罩。




## ref 


