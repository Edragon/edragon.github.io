


# VTX-openIPC-SDK-wfb-dat

- [[VTX-openIPC-SDK-wfb-dat]] - [[VTX-openIPC-SDK-majestic-dat]] - [[VTX-openIPC-SDK-dat]]



## long distance transmsion 

cp /etc/wfb.conf /etc/wfb.conf.bak.$(date +%F)
sed -i \
 -e 's/^channel=.*/channel=161/' \
 -e 's/^region=.*/region=BO/' \
 -e 's/^driver_txpower_override=.*/driver_txpower_override=45/' \
 -e 's/^fec_n=.*/fec_n=14/' \
 -e 's/^mcs_index=.*/mcs_index=0/' \
 -e 's/^link_id=.*/link_id=7669207/' \
 /etc/wfb.conf
grep -q '^dis_cca=' /etc/wfb.conf || echo 'dis_cca=1' >> /etc/wfb.conf
grep -nE 'channel|region|override|fec_n|mcs|link_id|dis_cca' /etc/wfb.conf

| 键                      | 2 号现              | 改成         | 为什么                                                                                      |
| ----------------------- | ------------------- | ------------ | ------------------------------------------------------------------------------------------- |
| channel                 | 120                 | 161          | 120 是 DFS 信道（5600 MHz），region=00 时驱动多半不让上；而且必须跟地面站一致（1 号是 161） |
| region                  | 00                  | BO           | 放开注册域功率限制（1 号也用 BO）                                                           |
| driver_txpower_override | 40                  | 45           | 原作者说法：最远距离就是 45（再高要散热）                                                   |
| fec_k/fec_n             | 8/12                | 8/14         | 更多前向纠错冗余（1 号同款）                                                                |
| dis_cca                 | 缺这一行            | 加 dis_cca=1 | 信道被占时不退避（邻居 WiFi 多时明显）                                                      |
| link_id                 | 7669206 跟 1 号一样 | 7669207      | ⚠️ 两机同一 link_id，一起上电会互相串流                                                      |
| mcs_index               | 1                   | 0（拉距）    | 跟 1 号对齐，好做 A/B                                                                       |



## overview 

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


setup wfb.conf with comments 

    ### unit: drone (air unit / VTX) or gs (ground station)
    ### the two ends MUST be different, and everything below must match on both ends
    unit=drone

    wlan=wlan0                          # wireless interface (switched to monitor mode automatically)
    region=00                           # regulatory domain, 00 = world / no country limits

    ### By default used channel number, but, you may set freq instead. For ex: 2387M
    ### channel and bandwidth must be the same on drone and gs, otherwise no video
    channel=161                         # 5.8G channel (36-177) or 2.4G channel (1-14)
    txpower=1                           # tx power index, ath9k / ar9271 adapters only
    driver_txpower_override=45          # Realtek tx power, range 0-63
                                        # 8812au: rtw_tx_pwr_idx_override, 8812eu/8733bu: value x 50 = mBm

    bandwidth=20                        # channel width in MHz: 20 / 40 / 80 (wider = faster, shorter range)
    stbc=0                              # 1 = Space-Time Block Coding (2 antennas, better receive reliability)
    ldpc=0                              # 1 = LDPC error correction (coding gain in weak signal)
    mcs_index=1                         # 802.11 rate 0-7 (HT) / 0-9 (VHT), higher = faster and shorter range
    vht_mode=0                          # 0 = HT (802.11n), 1 = VHT (802.11ac)
    vht_nss=1                           # number of spatial streams, used when vht_mode=1
    stream=0                            # stream id (wfb_tx / wfb_rx -p), 0 = the single video stream
    link_id=7669206                     # link id (wfb_tx / wfb_rx -i), acts as a shared secret
                                        # MUST be identical on drone and gs, mismatch = link up but no video
    udp_port=5600                       # drone: local UDP port wfb_tx reads video from (majestic udp://127.0.0.1:5600)
                                        # gs: UDP port wfb_rx forwards the decoded video to
    rcv_buf=456000                      # UDP socket receive buffer size in bytes (wfb_tx -R)
    frame_type=data                     # 802.11 frame type to inject: data (video) or rts
    fec_k=8                             # FEC block: number of data packets
    fec_n=12                            # FEC block: data + parity packets (8/12 = 33% redundancy)
                                        # more parity = more robust but less throughput (e.g. fec_k=1 fec_n=2 = 50%)
    pool_timeout=0                      # TX buffer pool timeout in ms, 0 = disabled
    guard_interval=long                 # long (800 ns, multipath tolerant) or short (400 ns, faster)
    dis_cca=0                           # 1 = disable carrier sense (CCA), TX no longer defers to other traffic
    edcca_thresh_override_en=0          # 1 = use edcca_thresh_override instead of the driver default threshold
    edcca_thresh_override=-40           # EDCCA (energy detect) threshold in dBm, only used when above = 1
    bf_en=0                             # 1 = enable transmit beamforming (optional feature, off by default)
    bf_remote_mac=00:11:22:33:44:55     # peer MAC for beamforming, replace with the other end's wlan MAC
    bf_ackto=100                        # beamforming ACK timeout (default 100)
    bf_interval=0.1                     # beamforming sounding interval (default 0.1)

    ~
    ~
    ~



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

| Key      | Meaning                                                                                                                                                                      |
| :------- | :--------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| `unit`   | Tells the service whether this device is the **air unit** (`drone`) or the **ground station** (`gs`). Affects defaults for ports, tunnel addressing and which daemons start. |
| `serial` | The UART device that talks to the flight controller. **msposd reads telemetry from here.**                                                                                   |
| `baud`   | Baud rate of that UART. 115200 is the standard for MSP DisplayPort.                                                                                                          |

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

| Value | Backend           | What it does                                                            |
| ----: | :---------------- | :---------------------------------------------------------------------- |
| **0** | `mavfwd`          | Lightweight MAVLink forwarder. Lowest overhead, no OSD.                 |
| **1** | `mavlink-routerd` | Full MAVLink router. Multi-endpoint fan-out (GCS + companion + logger). |
| **2** | **`msposd`**      | MSP DisplayPort OSD. **Draws the OSD overlay onto the video.**          |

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

|                Width | Trade-off                                                                 |
| -------------------: | :------------------------------------------------------------------------ |
| **20 MHz** ⭐ current | Narrowest — best interference rejection, longest range, lowest throughput |
|               40 MHz | Compromise                                                                |
|               80 MHz | Highest throughput, shortest range, most fragile                          |

20 MHz is the correct choice for a long-range boat link.

**`stbc=1`** — Space-Time Block Coding. Uses multiple antennas to improve receive reliability. `1` = enabled.

**`ldpc=1`** — Low-Density Parity-Check forward error correction. Recovers frames under weak SNR. `1` = enabled.

**`mcs_index=1`** — Modulation and Coding Scheme, 0–7. **Higher = more throughput, less range.**

|             MCS | Modulation | 20 MHz single-stream rate |
| --------------: | :--------- | ------------------------: |
|               0 | BPSK       |                  6.5 Mbps |
| **1** ⭐ current | QPSK       |               **13 Mbps** |
|               3 | 16-QAM     |                   26 Mbps |
|               5 | 64-QAM     |                 43.3 Mbps |
|               7 | 64-QAM     |                   65 Mbps |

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

|               | Air unit (this device) |    Ground station |
| :------------ | ---------------------: | ----------------: |
| Video stream  |       `stream_tx = 16` |  `stream_rx = 16` |
| Uplink stream |      `stream_rx = 144` | `stream_tx = 144` |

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

| fec_k |           fec_n | Parity overhead | Packet loss a block survives                   |
| ----: | --------------: | --------------: | :--------------------------------------------- |
| **1** | **2** ⭐ current |        **50 %** | Any single loss recoverable — extremely robust |
|     8 |              10 |            20 % | 2 of 10                                        |
|     8 |              12 |            33 % | 4 of 12                                        |
|     8 |              16 |            50 % | 8 of 16                                        |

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

| Mechanism      | Setting               | Effect                                     |
| :------------- | :-------------------- | :----------------------------------------- |
| Channel width  | 20 MHz                | Best interference rejection, longest reach |
| MCS            | 1 (13 Mbps)           | Distance-first modulation                  |
| Guard interval | long (800 ns)         | Multipath tolerant                         |
| STBC + LDPC    | both on               | Coding gain on weak signals                |
| FEC            | **1/2 (50 % parity)** | Maximum packet-loss resilience             |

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




## ref 