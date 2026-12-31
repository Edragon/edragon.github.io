


# VTX-openIPC-SDK-dat




- [[VTX-openIPC-SDK-wfb-dat]] - [[VTX-openIPC-SDK-majestic-dat]] - [[VTX-openIPC-SDK-dat]]


- [[OSD-MSP-dat]] - [[mavlink-dat]] - [[openIPC-dat]] - [[wifi-WFB-NG-dat]]

- [[openIPC-dat]] - [[VRX-openIPC-dat]] - [[openIPC-config-dat]]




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

- [[xiongmai-unknown-1-dat]] - [[VTX-openIPC-SDK-dat]]

root@openipc-hi3516ev200:~# ipctool

    The ipctool installed as remote GitHub plugin
    ---
    chip:
    vendor: HiSilicon
    model: 3516EV200
    id: 02183b06fe0038c1c170030a846696132520f420706025e3
    board:
    vendor: OpenIPC
    version: 2.5.04.17
    ethernet:
    mac: "00:00:23:34:45:66"
    u-mdio-phyaddr: 1
    phy-id: 0x20669903
    d-mdio-phyaddr: 0
    rom:
    - type: nor
    block: 64K
    partitions:
        - name: boot
        size: 0x40000
        sha1: 2bf13ed4
        - name: env
        size: 0x10000
        sha1: 41795af3
        contains:
            - name: uboot-env
            offset: 0x0
        - name: kernel
        size: 0x300000
        sha1: 70735951
        - name: rootfs
        size: 0xa00000
        sha1: 57b9d88a
        - name: rootfs_data
        size: 0x2b0000
        path: /overlay,jffs2,rw
    size: 16M
    address-end: 0x1000000
    addr-mode: 3-byte
    ram:
    total: 64M
    media: 28M
    firmware:
    kernel: "4.9.37 (Thu Apr 17 22:47:47 UTC 2025)"
    toolchain: buildroot-gcc-13.3.0
    sdk: "Hi3516EV200_MPP_V1.0.1.2 B030 Release (Oct 18 2019, 18:21:00)"
    sensors:
    - vendor: SmartSens
    model: SC3235
    control:
        bus: 0
        type: i2c
        addr: 0x60
    data:
        type: MIPI
        input-data-type: DATA_TYPE_RAW_10BIT
        lane-id:
        - 0
        - 1
        image: 2304x1296
    clock: 27MHz
    clocks:
    cpu_pll:
        freq_mhz: 900
    ddr:
        data_rate_mbps: 1200
    hpm:
        bin: high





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


- [[OSD-MSP-dat]] 

- Q: I see a static map of all characters on the screen but no realtime OSD.
- A: There are no data being received by the cam.

最直接：去掉执行权限，它再也起不来

    chmod -x /usr/bin/msposd




## ref 

