


# IVG-85H-dat

- [[xiongmai-dat]] - [[IVG-G3S-dat]] - [[IVG-85H-dat]] - [[IVG-G2S-dat]] 

xiongmai-ivg-85hf20py-s


The IVG-85HE20PY-S (also widely cataloged under Xiongmai's older prefix as IPG-85HE20PY-S) is a 2.0-megapixel (1080p) IP camera module manufactured by Hangzhou Xiongmai Technology (XM). It is built on the HiSilicon Hi3516EV100 SoC paired with a Sony IMX307 low-light CMOS image sensor.

Hardware & Video Specifications

• Processor (SoC). HiSilicon Hi3516EV100 (Embedded RTOS, dual-core 32-bit DSP).
• Image Sensor. 1/2.8" 2.0MP Sony IMX307 ("Black light" low-light CMOS; 0.0001 Lux @ F1.2).
• Resolution & Frame Rate. Main stream up to 1920×1080 @ 20 fps or 1280×720 @ 25 fps; sub-stream 704×576 @ 25 fps.
• Video Compression. H.265++ / H.265+ / H.265 / H.264 (dual-stream, 0.1–8 Mbps variable bitrate).
• Audio. G.711 compression supporting two-way audio (1ch input, 1ch output).
• Dimensions & Power. Standard 38 mm × 38 mm board footprint; DC 12V / 2A input (≤ 3W power consumption; optional external PoE support).

Interfaces & Firmware Details

• Network & Protocols. 10/100M Ethernet (RJ45) supporting ONVIF, RTSP, DHCP, DDNS, NTP, FTP, and UPnP.
• Onboard Headers. Ethernet/Power, IR-CUT driver (3.5V–6V), photoresistor/light board control (3.3V drive), 1× Alarm In, and Audio In/Out. (Note: Lacks onboard SD card slot, Wi-Fi, and motorized lens/PTZ drivers).
• Xiongmai Firmware ID. 00035520 (Hardware build HI3516EV100_50H20L_S38).

• Alternative Firmware. Supported by OpenIPC for HI3516EV100 boards if you are looking to replace the stock XM firmware. (Note: While the standard stock firmware works across the 85HE20PY family, OpenIPC's IVG-85HF20PY-S interface pinout is often used as a reference for Xiongmai's 38×38 board headers, though you should always verify pin 1 polarity on the BLK16E-0291-38X38-B PCB before wiring).


https://openipc.org/cameras/boards/xiongmai-ipg-85he20py-a

https://openipc.org/board-files/xiongmai-ivg-85hf20py-s-tehno32/IVG-85HF20PY-S-interface-en.pdf


![](2026-12-31-01-25-42.png)

![](2026-12-31-01-25-51.png)


## board map 

![](2026-12-31-01-24-08.png)



## SDK log ipctool 

- [[ipctool-dat]] - [[VTX-openIPC-SDK-dat]] - [[openIPC-dat]] - [[IVG-85H-dat]]

ipctool info

root@openipc-hi3516ev200:~# ipctool

    The ipctool installed as remote GitHub plugin
    ---
    chip:
    vendor: HiSilicon
    model: 3516EV200
    id: 023442077e0038e1a770030a9719b9d42148d01c624f29e3
    board:
    vendor: OpenIPC
    version: 2.5.01.05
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
        sha1: 6bb00ad5
        contains:
            - name: uboot-env
            offset: 0x0
        - name: kernel
        size: 0x300000
        sha1: b76e8649
        - name: rootfs
        size: 0xa00000
        sha1: a7165fb7
        - name: rootfs_data
        size: 0x2b0000
        path: /overlay,jffs2,rw
    size: 16M
    address-end: 0x1000000
    addr-mode: 3-byte
    ram:
    total: 64M
    media: 24M
    firmware:
    kernel: "4.9.37 (Sun Jan 5 19:34:43 CST 2025)"
    toolchain: buildroot-gcc-13.3.0
    sdk: "Hi3516EV200_MPP_V1.0.1.2 B030 Release (Oct 18 2019, 18:21:00)"
    sensors:
    - vendor: Sony
    model: IMX307
    control:
        bus: 0
        type: i2c
        addr: 0x34
    data:
        type: MIPI
        input-data-type: DATA_TYPE_RAW_12BIT
        lane-id:
        - 0
        - 1
        image: 1920x1080
    clock: 37.125MHz
    clocks:
    cpu_pll:
        freq_mhz: 900
    ddr:
        data_rate_mbps: 1200
    hpm:
        bin: mid





## ref