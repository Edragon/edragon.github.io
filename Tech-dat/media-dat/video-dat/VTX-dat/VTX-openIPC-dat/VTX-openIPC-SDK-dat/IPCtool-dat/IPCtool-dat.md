


# IPCtool-dat

- [[ipctool-dat]] - [[openIPC-dat]] - [[VTX-openIPC-SDK-dat]]

- [[IVG-85H-dat]] - [[xiongmai-unknown-1-dat]] 

- [[DNS-dat]] - [[IP-dat]] - [[network-dat]] - [[MAC-dat]] - [[PHY-dat]] 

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





## ref

