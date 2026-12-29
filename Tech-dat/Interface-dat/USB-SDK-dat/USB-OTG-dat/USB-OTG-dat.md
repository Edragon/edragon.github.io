
# USB-OTG-dat





## apps 


- [[android-dat]] - [[USB-OTG-dat]] - [[pixelpilot-dat]]

## chip 

- [[ESP32-S3-dat]]

- [[ESP32-USB-dat]] - [[ESP32-USB-dat]]

- [[STM32-USB-dat]]





## SCH 1 

- [[F1C100-HDK-dat]]

![](2025-07-16-13-10-17.webp)


SCH 2 

- [[SY6280-dat]]

![](2025-08-07-12-51-38.webp)


## USB OTG/USB TYPE-C

USB-C OTG (On-The-Go) Hardware Requirements

To enable OTG support on a USB-C DIY project, you must signal to the Host (the phone) that it should act as a Master and provide 5V power.

**The Wiring:**
* **Data:** Connect D+ and D- pins.
* **Power:** Connect VBUS and GND.
* **OTG Signal:** Place a **5.1kΩ resistor** between the **CC pin** and **GND**.

**How it works:**
1. The phone detects the **5.1kΩ Pull-down (Rd)** on the CC line.
2. The phone's internal controller switches from **Sink** (receiving power) to **Source** (providing power).
3. The phone outputs **5V** on the VBUS line to power your mouse, keyboard, or MIDI device.


该部分连接到了芯片的DP/DM引脚，为芯片的USB接口。

USB Type-C用于USB Fel模式烧录系统，无供电输入/输出能力。

USB OTG处可用于连接其他USB设备，带5V输出，可用于连接其他USB设备，当然也可以接双头USB Type-A线缆用于USB Fel模式。

该模块原理图如下所示：

![](2025-08-19-14-24-12.webp)

需要注意的是，开发板中没有连接ID线（ID线用于识别USB模式），所以在编写设备树时，我们需要强制指定USB模式为主机或从机。


## cell phone type-c gadget 

![](2025-04-23-17-22-30.webp)





## CC and setup mode 

Here's how the USB Type-C mode is set by the resistors on the CC (Configuration Channel) pins. There are only three actors: Rp (pull-up, on the source side), Rd (pull-down, 5.1 kΩ, on the sink side), and Ra (1 kΩ, inside an active cable or e-marker).
The three terminations
- Rd = 5.1 kΩ (CC → GND) — placed by a sink / UFP (a device). This is what signals "a device is attached here".
- Rp (CC → VBUS, inside the source) — placed by a source / DFP. Its value advertises the current capability: 56 kΩ = default USB (500 mA), 22 kΩ = 1.5 A, 10 kΩ = 3.0 A.
- Ra = 1 kΩ — active cables (e-marker, VCONN), not relevant to your 4-wire setup.
When a source and a sink meet, the source sees its Rp divided down by the sink's Rd; voltage on CC tells the source: a sink is attached, and how much current is allowed — the source then turns on VBUS.
Port roles ↔ which resistor

Table

| Port behaviour                           | Terminations on CC                      | What it does                                                        |
| ---------------------------------------- | --------------------------------------- | ------------------------------------------------------------------- |
| DFP / source (host, charger, PC)         | Rp only                                 | supplies VBUS, acts as USB host                                     |
| UFP / sink (device, phone as peripheral) | Rd only                                 | accepts VBUS, acts as USB device                                    |
| DRP (phone/laptop port)                  | Rp and Rd, alternates (Try.SNK/Try.SRC) | role is negotiated on plug-in: whoever presents Rd becomes the sink |
| No resistor / open CC                    | neither                                 | nothing happens — no attach, no VBUS, no enumeration                |


Cable / adapter special cases (the part that bit your OpenIPC board)
- Legacy USB-A → Type-C cable: the C plug contains a 56 kΩ Rp to VBUS. The C-port sees a source → becomes a sink → the phone just charges, even if it's a DRP.
- Type-C OTG adapter (C male → A female) or a "5.1k OTG cable": the plug contains Rd 5.1 kΩ to GND → the phone (DRP) detects a sink → becomes DFP host, turns on 5 V, and enumerates over D+/D−. That's exactly why one of your cables worked and the other didn't: they are 4-wire cables with identical output wires, the only difference is the resistor inside the moulded C plug.
- Charge-only cable: no D+/D− at all → attach and charging may work, but USB 2 enumeration never happens.


Why the phone "jumps to host mode"
1. Phone's port (DRP) starts as sink-ish, probing CC with its Rp.
2. Sees Rd on CC → role swap to source/DFP.
3. VBUS 5 V on, USB host controller starts, pulls down D+/D− (15 kΩ), device's SoC raises D+ (1.5 kΩ) → enumeration.
4. If it only sees Rp (56 k/22 k/10 k) → stays sink, charges only.
5. If CC is open → nothing at all.



## build 

build 2 

![](2026-12-29-18-24-31.png)

build 1 

![](2026-12-29-18-23-59.png)

![](2026-12-29-18-24-12.png)

## ref 