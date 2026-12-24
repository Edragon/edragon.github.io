
# display-protocols-dat





- [[LVDS-dat]] - [[RGB-LCD-dat]] - [[DPI-dat]] - [[MIPI-DSI-dat]] - [[display-protocols-dat]] - [[display-dat]]


并行 RGB / DPI：早期走线多、EMI 大、速率受限，适合小屏或低分辨率调试；很多桥接芯片会把 DPI 转成 DSI，或反之。

LVDS：常见于工业屏、老款笔记本/车载屏，差分对数量和灵活性不如现代高分屏的 DSI。

eDP（Embedded DisplayPort）：常见于笔记本电脑和部分高分面板，偏重 PC 显示生态；MIPI DSI 主导手机、平板、穿戴、HMI、智能座舱及嵌入式屏。

桥接关系（Bridge IC）：实际硬件里经常看到 DSI -> HDMI、DSI -> eDP、DSI -> LVDS 或 RGB/DPI -> DSI，用于在主控原生接口与面板接口之间做协议转换。



## protocols convert 

- [[RGB-to-LVDS-dat]]



## protocols 

**MIPI** stands for **Mobile Industry Processor Interface**.

- [[MIPI-DSI-dat]]  - [[HDMI-dat]] - [[LVDS-dat]] - [[VGA-dat]]

- [[eDP-dat]] - [[SLVS-EC-dat]]

- [[parallel-display-dat]] - [[RGB-LCD-dat]]

- [[MIPI-dat]] - [[MIPI-CSI-dat]] - [[MIPI-DSI-dat]]

- [[HDMI-dat]] - [[HDMI-CSI-bridge-dat]]




### Other Display Interfaces

#### 1. **MIPI-CSI** (Camera Serial Interface)
- **Direction:** Camera → Processor
- Also uses MIPI D-PHY (similar electrical layer as DSI).
- Serial, differential, high-speed.
- Instead of pixel-out, it’s pixel-in.

#### 2. **LVDS** (Low-Voltage Differential Signaling)
- Parallel pixel data serialized over multiple lanes.
- Widely used in laptops before MIPI-DSI became popular.
- Lower data rate per lane (~945 Mbps) but can use many lanes.
- Simpler than DSI (no packet protocol like DSI).

#### 3. **eDP** (Embedded DisplayPort)
- Mostly used in laptops and tablets.
- Based on DisplayPort standard.
- Packet-based like DSI, but higher bandwidth (multi-Gbps per lane).
- Supports very high resolutions (4K, 8K).

#### 4. **HDMI**
- For external displays/TVs.
- Packetized video + audio.
- Higher voltage, not as power-efficient as DSI.
- Not usually used for mobile internal displays.

#### 5. **Parallel RGB / TTL**
- Old-school direct pixel bus (1 wire per color bit + sync signals).
- Very high pin count, no serialization.
- Easy to understand but not good for high resolution.

#### 6. **SLVS-EC** (Scalable Low Voltage Signaling – Embedded Clock)
- Newer serial interface from Sony and others.
- Competes with MIPI for camera & display links.
- Higher speeds than D-PHY in some cases.

---

💡 **Main takeaway:**  
- **MIPI-DSI** = optimized for **internal** mobile/tablet displays, low pin count, low EMI, power-efficient.  
- **LVDS** and **eDP** = laptop displays.  
- **HDMI** = external monitors/TVs.  
- **Parallel RGB** = simple, low-res systems.

## ref 

- [[display-dat]]