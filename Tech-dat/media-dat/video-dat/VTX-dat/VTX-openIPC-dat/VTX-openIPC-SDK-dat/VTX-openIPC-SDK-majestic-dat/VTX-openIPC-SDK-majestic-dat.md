


# VTX-openIPC-SDK-majestic-dat



- [[VTX-openIPC-SDK-wfb-dat]] - [[VTX-openIPC-SDK-majestic-dat]] - [[VTX-openIPC-SDK-dat]]


- [[linux-dat]] - [[log-dat]] - [[curl-dat]]



## check 

curl http://127.0.0.1/api/v1/get

新式（dashboard 用）

  curl -s http://127.0.0.1/api/v1/config.json | grep -iE 'bitrate|fps|gopSize'
  curl -s "http://127.0.0.1/api/v1/get?video0.bitrate"
  curl -s http://127.0.0.1/api/v1/config.schema.json | head -c 300

旧式（可能是 POST）

  curl -s -X POST http://127.0.0.1/api/v1/get | head -c 300

改好的配置全部生效了 ✅（config.json 已确认）：

root@openipc-hi3516ev200:~# curl -s http://127.0.0.1/api/v1/config.json | grep -iE 'bitrate|fps|gopSize'

    { "system": { "webPort": 80, "httpsPort": 443, "logLevel": "info", "unsafe": false, "buffer": 1024, "plugins": false, "telemetry": true }, "image": { "mirror": false, "flip": false, "contrast": 50, "hue": 50, "saturation": 50, "luminance": 50, "rotate": "0", "tuning": false }, "video0": { "codec": "h265", "fps": 20, "bitrate": 1600, "rcMode": "cbr", "profile": "main", "enabled": true, "size": "1280x720", "gopSize": "0.5", "gopMode": "normal", "sliceUnits": 0, "minQp": 1, "maxQp": 30, "minIp": 1, "maxIp": 2 }, "video1": { "codec": "h264", "fps": 0, "bitrate": 1024, "rcMode": "vbr", "profile": "main", "size": "1280x720", "enabled": false }, "jpeg": { "enabled": false, "qfactor": 50, "fps": 5, "rtsp": false }, "osd": { "enabled": false, "font": "\/usr\/share\/fonts\/truetype\/UbuntuMono-Regular.ttf", "template": "%d.%m.%Y %H:%M:%S", "posX": 16, "posY": 16 }, "audio": { "enabled": false, "volume": 50, "srate": "8000", "codec": "pcm", "outputEnabled": false, "outputVolume": 50, "speakerPinInvert": false, "dual": false }, "rtsp": { "enabled": false, "port": 554 }, "nightMode": { "colorToGray": true, "irCutSingleInvert": false, "lightMonitor": false, "lightSensorInvert": false, "monitorDelay": 0 }, "motionDetect": { "enabled": false, "visualize": false, "debug": false }, "records": { "enabled": false, "path": "\/mnt\/mmcblk0p1\/%F", "split": 20, "maxUsage": 95 }, "outgoing": { "enabled": true, "naluSize": 1200, "server": "udp:\/\/127.0.0.1:5600" }, "watchdog": { "enabled": true, "timeout": 300 }, "hls": { "enabled": false }, "onvif": { "enabled": false }, "ipeye": { "enabled": false }, "netip": { "enabled": false, "snapshots": false, "ignoreSetTime": false }, "isp": { "slowShutter": "disabled", "antiFlicker": "disabled", "lowDelay": true, "blkCnt": 4, "rawMode": "slow", "dis": false, "memMode": "reduction" } }
    root@openipc-hi3516ev200:~# 

项	生效值
video0	h265 · fps 20 · bitrate 1600 · cbr · 1280×720 · gopSize 0.5 · minQp 1 / maxQp 30
system	logLevel info ✓ · telemetry true
rtsp	enabled false ✓
outgoing	udp://127.0.0.1:5600 ✓
watchdog	300 ✓
isp	lowDelay true · antiFlicker disabled · rawMode slow · memMode reduction



## webUI 

The default login credentials for OpenIPC are root for the username and 12345 for the password.

These credentials apply across all standard interfaces, including the WebUI, SSH, and the OpenIPC Companion tool:
- • Username. root
- • Password. 12345
- • Default IP Addresses. Often 192.168.1.10 (common for FPV setups), 192.168.42.1 (if connecting via the camera's initial Wi-Fi access point), or assigned via DHCP by your router.




## long range transmission 

这份 majestic 配置里有一处必须先改：码率 5120 已经把链路容量超出了 138%。

计算如下：MCS0 / 20 MHz 的 PHY 是 6.5 Mbps × FEC 8/14 = 3.71 Mbps（再扣掉开销约为 3.3 Mbps）；5120 kbps 相当于 137.8% 过载，因此必然出现丢包、花屏、卡顿。1 号用的 1600 kbps 只占 43%。

| 键              | 现    | 改成          | 为什么                                                      |
| --------------- | ----- | ------------- | ----------------------------------------------------------- |
| video0.bitrate  | 5120  | 1600          | 已超容量 138%（同 1 号）                                    |
| video0.fps      | 30    | 20            | CBR 下同码率每帧比特更多，同时省 CPU                        |
| system.logLevel | debug | info          | debug 往串口打日志会拖 CPU                                  |
| rtsp.enabled    | true  | false（可选） | wfb 走 outgoing udp 127.0.0.1:5600，不需要 RTSP，关掉省 CPU |
| video0.gopSize  | 0.5   | 保留          | 短 GOP 好恢复（fps 20 后 = 10 帧 GOP）                      |

cmd 

cp /etc/majestic.yaml /etc/majestic.yaml.bak.$(date +%F)
sed -i \
 -e 's/^  bitrate: 5120/  bitrate: 1600/' \
 -e 's/^  fps: 30/  fps: 20/' \
 -e 's/^  logLevel: debug/  logLevel: info/' \
 -e 's/^  enabled: true/  enabled: true/' \
 /etc/majestic.yaml
# rtsp 关掉（可选）
sed -i '/^rtsp:/,/^nightMode:/ s/^  enabled: true/  enabled: false/' /etc/majestic.yaml
grep -nE 'bitrate|fps|gopSize|logLevel|rtsp' /etc/majestic.yaml
/etc/init.d/S95majestic restart



## resolutions 


cat /etc/majestic.yaml

vi /etc/majestic.yaml

![](2026-10-02-17-21-17.webp)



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


## for long range 




## ref 

