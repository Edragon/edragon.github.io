


# VTX-openIPC-SDK-dat



- [[OSD-MSP-dat]] - [[mavlink-dat]] - [[openIPC-dat]] - [[wifi-WFB-NG-dat]]

- [[openIPC-dat]] - [[VRX-openIPC-dat]] - [[openIPC-config-dat]]


How to Connect and Use OpenIPC on SSC338 After Flashing

Once you have successfully flashed the OpenIPC FPV firmware onto your SSC338 module, connecting and using it involves setting up the physical links, accessing the management interface, and integrating it with your FPV setup (such as Ruby FPV or OpenHD).





## OSD 

- [[hi3516-dat]] - [[OSD-dat]]

PWM1 

关于OSD接线：

- 飞控端口设置： `mavlink`，
- 波特率115200，
- 飞控TX接的摄像头上的 `pwm1` 

![](2026-10-02-17-14-02.webp)


## Setup ethernet Configuration 



Connection setup 

![](2026-10-31-15-08-41.webp)

1、电脑网络 IP 改手动设置（192.168.1.1 255.255.255.0 192.168.1.10 8.8.8.8）；

- [[WIN10-net-dat]] - [[WIN10-dat]]

账号root，密码12345，

2、CMD 命令（win+r）输入 ssh root@192.168.1.10+回车;
3、输入“yes”+回车;
4、输入“12345”（输入不显示）+回车；
5、按调参教程操作。

![](2026-10-31-15-00-02.png)

- [[serial-dat]] - [[SSH-dat]] 

输入vi/etc/wfb.conf回车，注意空格
vi /etc/wfb.conf

![](2026-10-02-17-17-17.webp)

setup wfb.conf 

    ### unit: drone or gs
    unit=drone

    wlan=wlan0
    region=00
    ### By default used channel number, but, you may set freq instead. For ex: 2387M
    channel=161
    channel=161
    txpower=1
    driver_txpower_override=45
    bandwidth=20
    stbc=0
    ldpc=0
    mcs_index=1
    vht_mode=0
    vht_nss=1
    stream=0
    link_id=7669206
    udp_port=5600
    rcv_buf=456000
    frame_type=data
    fec_k=8
    fec_n=12
    pool_timeout=0
    guard_interval=long
    dis_cca=0
    edcca_thresh_override_en=0
    edcca_thresh_override=-40
    bf_en=0
    bf_remote_mac=00:11:22:33:44:55
    bf_ackto=100
    bf_interval=0.1

    ~
    ~
    ~




切换Msposd输入vi /etc/telemetry.conf回车 - [[MSPOSD-dat]] - [[mavlink-dat]] - [[OSD-dat]] - [[VTX-openIPC-dat]]

vi /etc/wfb.conf
vi /etc/telemetry.conf

![](2026-10-02-17-18-29.webp)

setup info telemetry.conf

    ### unit: drone or gs
    unit=drone

    serial=/dev/ttyAMA0
    baud=115200

    ### router: use simple mavfwd (0), classic mavlink-routerd (1) or msposd instead of mavfwd (2)
    router=2

    wlan=wlan0
    bandwidth=20
    stbc=1
    ldpc=1
    mcs_index=1
    stream_rx=144
    stream_tx=16
    link_id=7669206
    frame_type=data
    port_rx=14551
    port_tx=14550
    fec_k=1
    fec_n=2
    pool_timeout=0
    guard_interval=long
    one_way=false
    aggregate=15

    ### for mavfwd: RC override channels to parse after first 4 and call /usr/sbin/channels.sh $ch $val, defa
    channels=8

    ### for msposd: OSD over video
    fps=20
    ahi=0
    tel_port=14551
    tun_ip=10.5.0.1
    tun_port=14551
    ~
    ~
    ~




### resolutions 

vi /etc/majestic.yaml

![](2026-10-02-17-21-17.webp)



## connect to flight controller OSD 



飞控 5V 接摄像头USB线正极(如果想用12V供电，可以改到另一个座子供电，要到群里确认，接错板子会烧掉)
飞控 GND 接板上金色飞线(下方有示意图)
飞控 T6 摄像头串口 R

飞控 5V 或者 9v 接 图传 JST 母座红线 5V-12V（建议直接接到 2-3S 电池上）
飞控 GND 接 图传 JST 母座黑线（建议直接接到 2-3S 电池上）
飞控 TX6 接 图传杜邦线（黄线 R 上）
飞控 RX6 接 未焊线（一般不用）

![](2026-10-02-18-10-34.webp)

![](2026-10-02-18-13-50.webp)

- [[INAV-dat]] - [[VTX-openIPC-dat]] - [[OSD-dat]] - [[mavlink-dat]] - [[rc-system-dat]] - [[betaflight-OSD-dat]]

![](2026-10-02-18-10-46.webp)

![](2026-10-02-18-11-24.webp)






- [[openIPC-dat]]

- [[VTX-openIPC-ethernet-dat]] - [[VTX-openIPC-dat]] - [[ethernet-dat]]




## connect to PC for debugging 

![](2026-10-02-17-27-05.webp)

![](2026-10-02-17-27-46.webp)

![](2026-10-02-18-02-17.webp)


查看路由器的设备，可以看到新的连接上来了（主板使用DHCP获取IP地址，用路由器方便看地址和分配地址，直接网线插电脑也可以，但是IP需要自己想办法获取







## check 

check

    root@openipc-hi3516ev200:~# cat /etc/os-release
    NAME=Buildroot
    VERSION=-g68144ea
    ID=buildroot
    VERSION_ID=2024.02.6
    PRETTY_NAME="Buildroot 2024.02.6"
    OPENIPC_VERSION=2.5.04.17
    GITHUB_VERSION="master+68144ea, 2025-04-17"
    BUILD_OPTION=fpv_8812cu
    TIME_STAMP=1744930191
    root@openipc-hi3516ev200:~# ipcinfo -v
    hisilicon
    root@openipc-hi3516ev200:~# 

list all config file 

    root@openipc-hi3516ev200:~# ls -la /etc/*.yaml /etc/*.conf /etc/*.key 2>/dev/null
    -rw-r--r--    1 root     root           201 Apr 17  2025 /etc/datalink.conf
    -rw-r--r--    1 root     root            64 Apr 17  2025 /etc/drone.key
    -rw-r--r--    1 root     root          1184 Aug 25 13:58 /etc/majestic.yaml
    -rw-r--r--    1 root     root           804 Apr 17  2025 /etc/mdev.conf
    -rw-r--r--    1 root     root           116 Apr 17  2025 /etc/ntp.conf
    lrwxrwxrwx    1 root     root            16 Apr 17  2025 /etc/resolv.conf -> /tmp/resolv.conf
    -rw-r--r--    1 root     root           110 Apr 17  2025 /etc/sysctl.conf
    -rw-r--r--    1 root     root           600 Sep 29 11:39 /etc/telemetry.conf
    -rw-r--r--    1 root     root           512 Aug 25 13:59 /etc/wfb.conf
    -rw-r--r--    1 root     root           150 Apr 17  2025 /etc/wireguard.conf


new version [[openIPC-dat]] use wfb.yaml not telemetry.conf

    root@openipc-hi3516ev200:~# cat /etc/wfb.yaml
    cat: can't open '/etc/wfb.yaml': No such file or directory




## 1. Physical Connections

Ensure your camera module is correctly wired to your aircraft components:

* **Power Supply:** Connect a clean, stable **5V power supply** (via a BEC from your flight battery) to the camera board.
* **Telemetry / Flight Controller:** Connect the camera's UART TX/RX pins to an available telemetry UART on your Flight Controller (e.g., ArduPilot, Betaflight, or INav) to pass MAVLink or MSP data.
* **Network / Radio Link:**
  * For digital FPV systems, plug your supported USB Wi-Fi adapter (or internal Wi-Fi card, depending on your board layout) into the camera's USB port.
  * Alternatively, connect via an Ethernet adapter or Wi-Fi router for initial desktop bench testing.

![](2026-12-12-18-39-26.png)


## 2. Initial Access & Web Interface (Majestic UI)

1. **Power on** the camera module.
2. Connect your PC to the same network (or connect directly via an Ethernet cable/router if your build uses one).
3. Find the camera's IP address (you can check your router's client list or view it via the UART serial terminal).
4. Open a web browser and enter: `http://`
5. **Login Credentials**:
* **Username:** `root`
* **Password:** `12345` (or whatever was set during your firmware build)
6. Inside the **Majestic Web UI**, you can adjust video encoding settings (bitrate, resolution, codec like H.264/H.265), sensor parameters, and frame rates.

![](2026-12-12-18-41-06.png)


## 3. Connecting to Your FPV Ground Station (Ruby FPV / OpenHD)

To pair your newly flashed SSC338 air unit with your ground station controller:

1. **SSH into the Camera:** Use a tool like PuTTY or terminal (`ssh root@`).
2. **Configure Pairing Keys:** Place your matched encryption/pairing key files (generated by your FPV system config tool) into the appropriate folder on the camera (usually `/etc/` or the path specified by OpenHD/Ruby documentation) so it can handshake securely with your ground station receiver.
3. **Configure Telemetry:** Ensure the telemetry stream is enabled in the OpenIPC configuration to forward flight controller data (MAVLink/MSP) to the wireless transmission link.

- [[telemetry-dat]] - [[mavlink-dat]]

## 4. Troubleshooting & Verification

* **Check Video Feed:** Boot up your ground station; if keys and Wi-Fi channels match, the high-definition video feed from the SSC338 should appear automatically with your OSD overlay.
* **Serial Debugging:** If something goes wrong, plug your USB-to-TTL adapter back into the UART port to inspect boot logs and service statuses in real-time.



## video config  majestic.yaml

majestic.yaml

    system:
      webAdmin: disabled        # 关掉 Web 界面省资源
      buffer: 1024
    image:
      mirror: false             # 水平镜像
      flip: false               # 垂直翻转 ← 摄像头装倒了改这里
      rotate: none
      contrast: 70
      saturation: 70
    osd:
      enabled: false            # ⚠️ 这是时间戳文字叠加，不是 FPV 图标
      template: "%a %e %B %Y %H:%M:%S %Z"
    video0:
      enabled: true
      codec: h265               # h264 延迟更低，h265 码率更省
      size: 1280x720
      fps: 60
      bitrate: 12288            # 码率（kbps）
      rcMode: cbr               # cbr = 恒定码率，适合图传
      gopSize: 1.5
    outgoing:
      enabled: true
      server: udp://127.0.0.1:5600   # ← wfb 从这里取视频
    isp:
      exposure: 60
      drc: 350




## telemetry.conf 

telemetry.conf 

    ### unit: drone or gs                                                                       
    unit=drone                                                                                  
                                                                                                
    serial=/dev/ttyAMA0                                                                         
    baud=115200                                                                                 
                                                                                                
    ### router: use simple mavfwd (0), classic mavlink-routerd (1) or msposd instead of mavfwd (
    router=2                                                                                    
                                                                                                
    wlan=wlan0                                                                                  
    bandwidth=20                                                                                
    stbc=1                                                                                      
    ldpc=1                                                                                      
    mcs_index=1                                                                                 
    stream_rx=144                                                                               
    stream_tx=16                                                                                
    link_id=7669206                                                                             
    frame_type=data                                                                             
    port_rx=14551                                                                               
    port_tx=14550                                                                               
    fec_k=1                                                                                     
    fec_n=2                                                                                     
    pool_timeout=0                                                                              
    guard_interval=long                                                                         
    one_way=false                                                                               
    aggregate=15                                                                                
                                                                                                
    ### for mavfwd: RC override channels to parse after first 4 and call /usr/sbin/channels.sh $
    channels=8                                                                                  
                                                                                                
    ### for msposd: OSD over video                                                              
    fps=20                                                                                      
    ahi=0                                                                                       
    tel_port=14551                                                                              
    tun_ip=10.5.0.1                                                                             
    tun_port=14551                                                                              
    ~                                                                                           
    ~                                                                                           
    ~                                                                                           
    ~                                                                                           
    ~                                                                                           
    ~                                                                                           
    ~                                                                                           
    ~                                                                                           
    ~                                                                                           
    - /etc/telemetry.conf 35/35 100%


### explanation - OpenIPC `/etc/telemetry.conf` — Complete Parameter Reference

> **Purpose**: line-by-line explanation of the 35-line telemetry/sidecar config on the WFB-NG air unit (drone side).
> **Device role**: OpenIPC air unit used for the RC boat (T2) video downlink.
> **Config file**: `/etc/telemetry.conf` (legacy format — see §12 for the newer `/etc/wfb.yaml`)
> **Compiled**: 2026-12-12

---

#### 1. Role and Serial Port

```ini
unit=drone                                  # drone (air unit) or gs (ground station)
serial=/dev/ttyAMA0                         # UART wired to the flight controller
baud=115200                                 # UART baud rate
```

| Key | Meaning |
| :--- | :--- |
| `unit` | Tells the service whether this device is the **air unit** (`drone`) or the **ground station** (`gs`). Affects defaults for ports, tunnel addressing and which daemons start. |
| `serial` | The UART device that talks to the flight controller. **msposd reads telemetry from here.** |
| `baud` | Baud rate of that UART. 115200 is the standard for MSP DisplayPort. |

> ⚠️ **Suspicious value**: `/dev/ttyAMA0` is the ARM "legacy" UART name. Most OpenIPC camera boards expose `ttyS0` / `ttyS1` / `ttyS2` instead.
> Verify what actually exists before wiring a flight controller:
> ```sh
> ls /dev/ttyS* /dev/ttyAMA* 2>/dev/null
> ```
> This does not matter while no FC is connected, but it **must** be correct once one is — a wrong device name produces the exact same all-icons symptom.

---

#### 2. Router — the Telemetry Backend

```ini
router=2                                    # 0 = simple mavfwd
                                            # 1 = classic mavlink-routerd
                                            # 2 = msposd (MSP DisplayPort OSD)
```

| Value | Backend | What it does |
| ---: | :--- | :--- |
| **0** | `mavfwd` | Lightweight MAVLink forwarder. Lowest overhead, no OSD. |
| **1** | `mavlink-routerd` | Full MAVLink router. Multi-endpoint fan-out (GCS + companion + logger). |
| **2** | **`msposd`** | MSP DisplayPort OSD. **Draws the OSD overlay onto the video.** |

##### 🔴 This is the parameter behind the "all icons on screen" problem

`router=2` means msposd is running. msposd starts, asks the flight controller for OSD data over the serial port, gets nothing back, and paints **the entire font table** onto the video. That is not a corruption bug — it is msposd showing its "no data" state.

Direct quote from the msposd FAQ:

> **Q:** *I see a **static map of all characters** on the screen but no realtime OSD.*
> **A:** **There are no data being received by the cam.**

---

#### 3. WiFi Physical Layer — Range vs. Throughput

```ini
wlan=wlan0
bandwidth=20
stbc=1
ldpc=1
mcs_index=1
guard_interval=long
```

**`wlan=wlan0`** — the wireless interface used for the WFB link.

**`bandwidth=20`** — channel width in MHz.

| Width | Trade-off |
| ---: | :--- |
| **20 MHz** ⭐ current | Narrowest — best interference rejection, longest range, lowest throughput |
| 40 MHz | Compromise |
| 80 MHz | Highest throughput, shortest range, most fragile |

20 MHz is the correct choice for a long-range boat link.

**`stbc=1`** — Space-Time Block Coding. Uses multiple antennas to improve receive reliability. `1` = enabled.

**`ldpc=1`** — Low-Density Parity-Check forward error correction. Recovers frames under weak SNR. `1` = enabled.

**`mcs_index=1`** — Modulation and Coding Scheme, 0–7. **Higher = more throughput, less range.**

| MCS | Modulation | 20 MHz single-stream rate |
| ---: | :--- | ---: |
| 0 | BPSK | 6.5 Mbps |
| **1** ⭐ current | QPSK | **13 Mbps** |
| 3 | 16-QAM | 26 Mbps |
| 5 | 64-QAM | 43.3 Mbps |
| 7 | 64-QAM | 65 Mbps |

MCS 1 is one of the most conservative settings available — optimised for distance, not for image quality headroom.

**`guard_interval=long`** — guard interval between OFDM symbols.

- `long` = 800 ns ⭐ current
- `short` = 400 ns

Long GI tolerates multipath reflections (water surface, buildings, hull structure) far better. Correct for over-water operation.

---

#### 4. Link Identity and Framing

```ini
link_id=7669206
frame_type=data
one_way=false
aggregate=15
```

**`link_id=7669206`** — the WFB link identifier, effectively a shared secret that isolates this link from every other WFB network in range.

> 🔴 **The ground station must use the identical `link_id`.** A mismatch gives you "link up, no video at all". Re-flashing either side without preserving this value is the most common way to lose a working link.

**`frame_type=data`** — frame type for the radio layer.

- `data` = 802.11 data frames ⭐ current, correct for video
- `rts` = RTS/CTS frames, used only in special narrow-band control scenarios

**`one_way=false`** — bidirectional mode.

- `false` = bidirectional, receiver sends ACKs, rate adaptation works ⭐ current
- `true` = one-way only, no return path — for extreme range where return telemetry is impossible

Keep `false` unless you genuinely have no return path.

**`aggregate=15`** — frame aggregation depth: up to 15 packets bundled into one transmission.

Higher = better airtime efficiency, slightly more latency. 15 is a common default.

---

#### 5. Streams and UDP Ports

```ini
stream_rx=144
stream_tx=16
port_rx=14551
port_tx=14550
```

**`stream_tx=16`** — **the stream ID this device transmits** (the video stream going up to the ground station).

**`stream_rx=144`** — **the stream ID this device receives** (uplink / RC / telemetry coming down).

> 🔴 **These two numbers must be crossed with the ground station, not mirrored:**

| | Air unit (this device) | Ground station |
| :--- | ---: | ---: |
| Video stream | `stream_tx = 16` | `stream_rx = 16` |
| Uplink stream | `stream_rx = 144` | `stream_tx = 144` |

A mismatch produces either "signal present, no video" or "video present, no RC".

**`port_rx=14551` / `port_tx=14550`** — local UDP ports.

- **14550** = conventional MAVLink GCS port
- **14551** = secondary port, typically used for telemetry

---

#### 6. Forward Error Correction — the Packet-Loss Insurance

```ini
fec_k=1
fec_n=2
pool_timeout=0
```

**`fec_k` / `fec_n`** — the FEC block is **k data packets plus (n − k) parity packets**.

Current setting **1/2 = one parity packet per data packet = 50 % of the link budget spent on redundancy.**

| fec_k | fec_n | Parity overhead | Packet loss a block survives |
| ---: | ---: | ---: | :--- |
| **1** | **2** ⭐ current | **50 %** | Any single loss recoverable — extremely robust |
| 8 | 10 | 20 % | 2 of 10 |
| 8 | 12 | 33 % | 4 of 12 |
| 8 | 16 | 50 % | 8 of 16 |

**1/2 is an aggressive loss-tolerance profile.** It sacrifices half the throughput for maximum resilience, which is defensible over water where Fresnel zone blockage and multipath are severe.

> ⚠️ **But this is also the first thing to change if the image is blurry or stuttering.** Effective video budget at MCS 1 is roughly 13 Mbps × 50 % ≈ **6.5 Mbps**.

**`pool_timeout=0`** — buffer pool timeout in ms. `0` disables it.

---

#### 7. RC Channel Parsing

```ini
channels=8
```

Only relevant with `router=0` or `router=1` (`mavfwd` / `mavlink-routerd`): after parsing the first 4 RC channels, additionally parse 8 more and invoke `/usr/sbin/channels.sh` per channel.

With `router=2` (msposd) **this line has no effect**.

---

#### 8. msposd — the OSD Overlay Itself

```ini
fps=20
ahi=0
tel_port=14551
```

**`fps=20`** — OSD redraw rate in frames per second. Lower saves CPU; higher makes numeric readouts more responsive.

**`ahi=0`** — Artificial Horizon Indicator (attitude ladder). `0` = disabled.

> ⚠️ Note: AHI is *already off*, yet the screen is still full of icons. This confirms the problem is **not a single OSD element** — it is that msposd is receiving **no telemetry at all**.

**`tel_port=14551`** — UDP port msposd pulls telemetry data from.

---

#### 9. Tunnel (MAVLink over WFB)

```ini
tun_ip=10.5.0.1
tun_port=14551
```

**`tun_ip=10.5.0.1`** — local IP of the WFB tunnel interface. The ground station conventionally uses `10.5.0.2`.

**`tun_port=14551`** — tunnel port.

This pair exists to forward flight-controller MAVLink back to the ground station over the WFB tunnel. With no flight controller attached, neither key does anything.

---

#### 10. Overall Assessment — a Long-Range Profile

Every physical-layer choice here is optimised for **distance at the cost of throughput**:

| Mechanism | Setting | Effect |
| :--- | :--- | :--- |
| Channel width | 20 MHz | Best interference rejection, longest reach |
| MCS | 1 (13 Mbps) | Distance-first modulation |
| Guard interval | long (800 ns) | Multipath tolerant |
| STBC + LDPC | both on | Coding gain on weak signals |
| FEC | **1/2 (50 % parity)** | Maximum packet-loss resilience |

**Net cost**: usable video budget ≈ 13 Mbps × 50 % ≈ **6.5 Mbps**.

That is comfortable for analog-class video and for low-bitrate digital, but tight if you later raise resolution or bitrate.

---

#### 11. The One Change Needed to Fix the Icons

Nothing in the parameters above needs editing. The icons appear because **msposd is running with no telemetry source**. Stop it:

```sh
# Step 1 — verify the diagnosis
killall msposd
# Screen should go clean. If it does, msposd is confirmed as the cause.

# Step 2 — make it permanent
chmod -x /usr/bin/msposd
```

Removing the execute bit is the fastest reliable way to keep it from ever starting again. If you prefer a tidy approach, find the launcher first:

```sh
grep -rn msposd /etc/init.d/ /etc/rc.local /usr/bin/ 2>/dev/null
```

> ℹ️ Turning msposd off means **no on-screen flight data at all** (voltage, distance, attitude). With no flight controller connected there is no such data anyway, so for a pure video-downlink role this is a net win.

---

#### 12. 🔴 Which Config File Is Actually Live?

OpenIPC's own wiki states:

> "Air-unit images since **December 2024** keep their settings in **`/etc/wfb.yaml`** (older ones used `/etc/wfb.conf`, and **`/etc/telemetry.conf` before that**)."

The newer format:

```yaml
telemetry:
  router: msposd      # msposd (MSP DisplayPort OSD) or mavfwd (MAVLink)
  serial: ttyS2       # the UART wired to the flight controller
  osd_fps: 20         # msposd only: OSD redraw rate
```

**Check which one your firmware actually reads:**

```sh
ls -l /etc/wfb.yaml /etc/telemetry.conf
cat /etc/wfb.yaml 2>/dev/null | head -40
```

> ⚠️ If both files exist, edit the one the running daemon reads. Editing the legacy file on a newer image silently does nothing — a frequent source of "I changed it and nothing happened".

---

#### 13. For Future Reference — Wiring a Flight Controller (Plan A)

If you later want real OSD data, enable msposd instead of disabling it.

### Wiring — the step that goes wrong most often

```
FC UART TX   ──→   Camera RX
FC UART RX   ←──   Camera TX
FC GND       ──→   Camera GND
```

Verbatim from the msposd FAQ: **"Data lines must be crossed (Rx goes to Tx)"**. Wiring TX→TX is the single most common mistake and produces exactly the all-icons symptom.

##### Betaflight side

```
set serial1_protocol = 42   # DISPLAYPORT
set serial1_baud = 115      # 115200
set osd_type = 5            # MSP_DISPLAYPORT
set msp_options = 4         # EnableBTFLFonts
set osd1_txt_res = 2        # 60x22 (HD)
save
```

Port page: select **MSP + DisplayPort**.

> ⚠️ **Do not enable MAVLink on the same UART.** The msposd FAQ calls this out as a Betaflight bug that causes total telemetry loss.

##### Camera side

- Keep `router=2` (msposd)
- Set `serial` to the UART the FC is actually wired to (e.g. `ttyS2`)

##### Debugging "still no data"

The official method is genuinely useful:

```sh
top                          # locate the msposd process line
killall msposd
# Re-run it manually — copy the whole line from top, append -v
msposd --master /dev/ttyS2 --baudrate 115200 ... -v
```

`-v` prints verbose output showing exactly what msposd is waiting for.

---

#### 14. Two Values Worth Remembering

**`link_id=7669206`** — the shared secret of the RF link. Any change to either end breaks video completely with no obvious error message. Preserve it across re-flashes.

**`serial=/dev/ttyAMA0`** — verify the device name against `ls /dev/ttyS*` before attaching a flight controller. Wrong device name = msposd waits forever = all icons on screen.

---

#### 15. Quick Reference Card

```ini
# ── Role & FC link ─────────────────────────────
unit=drone                   # this is the air unit
serial=/dev/ttyAMA0          # UART to FC  ⚠️ verify device name
baud=115200                  # standard MSP rate

# ── Telemetry backend ─────────────────────────
router=2                     # 0=mavfwd 1=mavlink-routerd 2=msposd  ← icons come from here

# ── Radio PHY (range-first) ───────────────────
wlan=wlan0
bandwidth=20                 # 20 MHz = longest range
stbc=1                       # space-time block coding on
ldpc=1                       # LDPC FEC on
mcs_index=1                  # QPSK 13 Mbps — conservative
guard_interval=long          # 800 ns — multipath tolerant

# ── Link identity ─────────────────────────────
link_id=7669206              # 🔴 must match ground station exactly
frame_type=data              # standard data frames
one_way=false                # bidirectional
aggregate=15                 # bundle 15 packets per TX

# ── Streams & ports ───────────────────────────
stream_tx=16                 # video out  → GS stream_rx
stream_rx=144                # uplink in  → GS stream_tx
port_rx=14551                # secondary UDP port
port_tx=14550                # standard MAVLink GCS port

# ── FEC (1/2 = 50 % parity) ───────────────────
fec_k=1
fec_n=2                      # ⚠️ halves video throughput
pool_timeout=0

# ── RC (router 0/1 only) ──────────────────────
channels=8                   # no effect under router=2

# ── msposd OSD ────────────────────────────────
fps=20                       # OSD redraw rate
ahi=0                        # attitude ladder off
tel_port=14551               # telemetry source port

# ── Tunnel ────────────────────────────────────
tun_ip=10.5.0.1              # GS conventionally 10.5.0.2
tun_port=14551
```

---

#### 16. Related Documentation

- msposd project & FAQ: `https://github.com/OpenIPC/msposd`
- OpenIPC FPV general: `https://github.com/OpenIPC/wiki/blob/master/en/fpv-general.md`
- wfb-ng (radio layer, FEC and MCS semantics): `https://github.com/svpcom/wfb-ng`
- Bluejay ESC firmware settings (for the FPV fleet, separate topic)

---

*Compiled from the live `/etc/telemetry.conf` on the OpenIPC air unit, cross-checked against the msposd FAQ, the OpenIPC wiki, and the wfb-ng source for FEC / MCS / stream semantics.*





## troubleshooting 


- [[OSD-MSP-dat]] 

- Q: I see a static map of all characters on the screen but no realtime OSD.
- A: There are no data being received by the cam.

最直接：去掉执行权限，它再也起不来

    chmod -x /usr/bin/msposd




## ref 

