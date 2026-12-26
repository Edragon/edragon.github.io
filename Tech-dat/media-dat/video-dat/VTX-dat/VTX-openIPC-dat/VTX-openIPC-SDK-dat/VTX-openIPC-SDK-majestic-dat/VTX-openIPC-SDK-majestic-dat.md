


# VTX-openIPC-SDK-majestic-dat



- [[VTX-openIPC-SDK-wfb-dat]] - [[VTX-openIPC-SDK-majestic-dat]] - [[VTX-openIPC-SDK-dat]]




## resolutions 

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

