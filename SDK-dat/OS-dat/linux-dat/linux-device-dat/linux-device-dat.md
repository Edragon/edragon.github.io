


# linux-device-dat.md

- [[linux-dat]] - [[linux-device-dat]] - [[dmesg-dat]]

dmesg | grep -i -E 'usb|8812|8821|rtl|wlan' | tail -20    # 插拔模块时看有没有枚举日志
ls /lib/firmware | grep -i -E 'rtl|8812|8821'              # 固件在不在
lsmod | grep -i -E '88|rtl'                                 # 驱动在不在


USB 模块还可以 ls /sys/bus/usb/devices 看有没有新设备。RLT8812EU 的驱动是 88x2eu/rtl8812eu 系，跟 8812AU 不同；不少 OpenIPC 固件默认只带 8812au 驱动，8812eu 可能要另装模块或换固件；如果 dmesg 里连 USB 枚举都没有，那是硬件或供电，不是软件。



root@openipc-hi3516ev200:~# dmesg | grep -i -E 'usb|8812|8821|rtl|wlan' | tail -20 

    clocksource: arch_sys_counter: mask: 0xffffffffffffff max_cycles: 0xb8812736b, max_idle_ns: 440795202655 ns
    usbcore: registered new interface driver usbfs
    usbcore: registered new interface driver hub
    usbcore: registered new device driver usb
    xhci-hcd xhci-hcd.0.auto: new USB bus registered, assigned bus number 1
    hub 1-0:1.0: USB hub found
    xhci-hcd xhci-hcd.0.auto: new USB bus registered, assigned bus number 2
    usb usb2: We don't know the algorithms for LPM for this host, disabling LPM.
    hub 2-0:1.0: USB hub found
    hub 2-0:1.0: hub can't support USB3.0
    usb 1-1: new high-speed USB device number 2 using xhci-hcd
    usbcore: registered new interface driver rtl88x2eu
    IPv6: ADDRCONF(NETDEV_UP): wlan0: link is not ready
    IPv6: ADDRCONF(NETDEV_CHANGE): wlan0: link becomes ready




## ref 