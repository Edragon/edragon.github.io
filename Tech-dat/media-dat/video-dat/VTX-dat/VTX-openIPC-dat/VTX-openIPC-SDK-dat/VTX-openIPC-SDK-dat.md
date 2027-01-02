


# VTX-openIPC-SDK-dat


- [[VTX-openIPC-dat]] - [[VTX-openIPC-SDK-dat]] - [[VTX-openIPC-HDK-dat]] - [[VTX-openIPC-build-dat]

- [[VTX-openIPC-SDK-wfb-dat]] - [[VTX-openIPC-SDK-majestic-dat]] - [[VTX-openIPC-SDK-dat]]

- [[VRX-openIPC-dat]]

- [[OSD-MSP-dat]] - [[mavlink-dat]] - [[openIPC-dat]] - [[wifi-WFB-NG-dat]]

- [[openIPC-dat]] - [[VRX-openIPC-dat]] - [[openIPC-config-dat]]


- [[camera-ip-dat]] - [[VLC-dat]] - [[SDK-dat]]


- [[wifi-module-dat]] 


## tech 

- [[linux-dat]] - [[log-dat]] - [[dmesg-dat]] - [[linux-device-dat]] - [[curl-dat]]




## checklist 

| #   | 问题                    | 结论                                                                                                                      |
| --- | ----------------------- | ------------------------------------------------------------------------------------------------------------------------- |
| 1   | ipctool curl error 6    | 板子无 DNS → 用 dmesg \| grep -iE 'imx\|sc[0-9]{3}\|sensor' 离线读                                                        |
| 2   | sensor 不明             | 1 号 SC3235 · 2 号 IMX307（SoC 都是 Hi3516EV200，不是 EV300）                                                             |
| 3   | 两板 hostname 同名      | openipc-hi3516ev200 是 SoC 默认名 → 改名 tx1/tx2                                                                          |
| 4   | wfb.conf                | channel 120（DFS）→161 · region 00→BO · override 40→45/60 · fec 8/12→8/14 · 加 dis_cca=1                                  |
| 5   | link_id                 | 必须保持 7669206（PixelPilot 源码写死）；两机只能一台一台通电                                                             |
| 6   | majestic                | bitrate 5120→1600（原为链路容量 138% 过载）· fps 30→20 · logLevel debug→info · rtsp 关                                    |
| 7   | API 404 / image.jpg 500 | 该构建只有 config.json / config.schema.json；jpeg off 时 500 正常                                                         |
| 8   | 耗电 12V 1A             | txpower 索引非线性：15→7 dBm（0.5A/6W）· 40→12 dBm · 60→约 20 dBm；排查先抬功率，通了再逐级降                             |
| 9   | 装了 8812EU 无信号      | 驱动 rtl88x2eu 正常、wlan0 ready；tx_packets 475 pps = 确在注入                                                           |
| 10  | 怀疑密钥                | 两板 /etc/drone.key md5 一致 → 排除                                                                                       |
| 11  | RTSP 打不开             | ① 必须带 /stream=0 ② netstat 看 554 是否监听 ③ 不同网段 → connection timed out（可用 ssh -N -L 554:127.0.0.1:554 隧道绕） |
| 12  | 认证                    | ✅ 最终根因，见上                                                                                                          |



## intro 

Connecting to 192.168.0.11:22...
Connection established.
To escape to local shell, press 'Ctrl+Alt+]'.

    WARNING! The remote SSH server rejected X11 forwarding request.

    .d88888b.                             8888888 8888888b.   .d8888b.
    d88P" "Y88b                              888   888   Y88b d88P  Y88b
    888     888                              888   888    888 888    888
    888     888 88888b.   .d88b.  88888b.    888   888   d88P 888
    888     888 888 "88b d8P  Y8b 888 "88b   888   8888888P"  888
    888     888 888  888 88888888 888  888   888   888        888    888
    Y88b. .d88P 888 d88P Y8b.     888  888   888   888        Y88b  d88P
    "Y88888P"  88888P"   "Y8888  888  888 8888888 888         "Y8888P"
                888
                888
                888                            local+build, 2025-01-05



## features 

- [[RTSP-dat]]

- [[webUI-dat]] 

NETWORK & INTEGRATIONS
- RTSP
- ONVIF
- HLS
- Outgoing
- NETIP
- IPEYE
- Mqtt
- SIP
- Local name
- STUN/TURN

EVENTS
- Motion detection
- Audio detection
- Doorbell
- Analytics
- Calibration
- Meters

USB
- USB camera
- Webcam for a PC

VIDEO & AUDIO
- Main stream
- Sub stream
- Audio
- MJPEG
- OSD
- Display

### video.0 

![](2027-01-02-17-46-34.png)



### webUI 

![](2027-01-02-17-41-58.png)

## MD5 sum 

root@openipc-hi3516ev200:~# md5sum /etc/drone.key 
24767056dc165963fe6db7794aee12cd  /etc/drone.key

root@openipc-hi3516ev200:~# md5sum /etc/drone.key
24767056dc165963fe6db7794aee12cd  /etc/drone.key


## power consumptions
 
12V 1.0~1.5A - [[RTL8812EU2-dat]] == `driver_txpower_override=45` in - [[VTX-openIPC-SDK-wfb-dat]]

12V 0.4~0.5A - [[RTL8812EU2-dat]] == `driver_txpower_override=15` in - [[VTX-openIPC-SDK-wfb-dat]]




## hardware check 

用下面的命令读取：通过 ssh 连上板子后执行 ipctool，它输出的 Sensor: 那一行就是 sensor 型号。

    ssh root@openipc-hi3516ev200 ipctool

    # 或本地看：cat /etc/majestic.yaml | grep -i -A3 sensor


另外，dmesg 和 majestic 日志里也会打印 sensor 探测结果，例如 grep -i sensor /var/log/messages。

从经验上看，Hi3516EV200 板子通常搭载 IMX307 / IMX335 / SC2315 / GC2053 之一；IMX335 这类 sensor 的弱光、WDR 表现更好。你查到后发给我，我会补进 openipc.md §0 的设备表。


root@openipc-hi3516ev200:~# dmesg | grep -iE 'imx|sc[0-9]{3}|gc[0-9]{3}|ov[0-9]{4}|sensor|isp' | head -30
    ==== online_flag=0, cmos_yuv_flag=0, sensor=sc3235, chip=hi3516ev200, board=demo====
    hi3516ev200_isp: module license 'Proprietary' taints kernel.
    ISP Mod init!
    Load sensor_spi.ko OK !


## ipctool 

- [[ipctool-dat]] - [[VTX-openIPC-SDK-dat]] - [[openIPC-dat]] - [[IVG-85H-dat]]




## wiring 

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


切换Msposd输入vi /etc/telemetry.conf回车 - [[MSPOSD-dat]] - [[mavlink-dat]] - [[OSD-dat]] - [[VTX-openIPC-dat]]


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







## system check 

check

lsmod | grep -E '88XX|8812'            # 看是 88XXau 还是 8812eu

grep -n txpower /usr/bin/wifibroadcast # 看你这版固件怎么用 txpower

modprobe 88XXau rtw_tx_pwr_idx_override=<txpower>

iw set txpower fixed -txpower*100

iw set txpower fixed txpower*50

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




## troubleshooting 





### find out wlan0 and wifi module 

先确认板子认到卡了没（最可能卡在这）

dmesg | grep -i -E 'usb|8812|8821|rtl|wlan' | tail -20    # 插拔模块时看有没有枚举日志
ls /lib/firmware | grep -i -E 'rtl|8812|8821'              # 固件在不在
lsmod | grep -i -E '88|rtl'                                 # 驱动在不在

USB 模块还可以 ls /sys/bus/usb/devices 看有没有新设备。RLT8812EU 的驱动是 88x2eu/rtl8812eu 系，跟 8812AU 不同；不少 OpenIPC 固件默认只带 8812au 驱动，8812eu 可能要另装模块或换固件；如果 dmesg 里连 USB 枚举都没有，那是硬件或供电，不是软件。



有没有 wlan0

    ls /etc/wfb.conf
    ip link            # 或 iw dev


### msposd

- [[OSD-MSP-dat]] 


- Q: I see a static map of all characters on the screen but no realtime OSD.
- A: There are no data being received by the cam.

最直接：去掉执行权限，它再也起不来

    chmod -x /usr/bin/msposd


### RTSP 

- [[RTSP-dat]]

sed -i '/^rtsp:/,/^nightMode:/ s/enabled: true/enabled: false/' /etc/majestic.yaml && /etc/init.d/S95majestic restart && sleep 3 && netstat -lntp | grep -E ':554|:80'

该命令的作用是：先只把 rtsp: 到 nightMode: 之间的 enabled: true 改为 enabled: false，然后重启 majestic；3 秒后查看端口监听状态。成功时，输出只剩 :80 majestic，不再有 :554。

需要确认时，可以执行：

grep -n -A2 '^rtsp:' /etc/majestic.yaml        # 应为 enabled: false


### screen rotation (better rotate camera physically)

画面是竖的，说明 sensor 装的方向或被旋转了 90°；用 image.rotate 修正：

sed -i '/^image:/,/^video0:/ s/rotate: .*/rotate: 90/' /etc/majestic.yaml
grep -n -A6 '^image:' /etc/majestic.yaml     # 确认 rotate: 90
/etc/init.d/S95majestic restart

如果转了 90° 后方向反了（上下倒），就把 rotate 改成 270；另外两个值是 0 和 180：

sed -i '/^image:/,/^video0:/ s/rotate: .*/rotate: 270/' /etc/majestic.yaml && /etc/init.d/S95majestic restart

有两点要留意：

- 旋转会让输出尺寸互换（1280×720 → 720×1280），所以转完如果看到画面变成窄竖框，就把 video0.size 改回 1280x720（majestic 会按需缩放/裁切），或者干脆把摄像头模块物理旋转 90° 装在支架里，这样最省 CPU、也不用动软件
- 顺便可以检查它是不是被镜像了：image.mirror、image.flip（想要左右镜像就改 mirror）

改完用 curl -s http://127.0.0.1/api/v1/config.json | grep -o '"image"[^}]*}' 回读确认生效。


### turn back 

sed -i '/^image:/,/^video0:/ s/rotate: .*/rotate: 0/' /etc/majestic.yaml
sed -i '/^video0:/,/^video1:/ s/size: .*/size: 1280x720/' /etc/majestic.yaml
grep -nE 'rotate|size' /etc/majestic.yaml
/etc/init.d/S95majestic restart
curl -s http://127.0.0.1/api/v1/config.json | grep -o '"video0"[^}]*}'



## ref 

