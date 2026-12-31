



# RTSP-dat



- [[VLC-dat]] - [[RTSP-dat]] - [[IP-dat]] - [[camera-ip-dat]]

curl -s http://127.0.0.1/api/v1/config.json | grep -o '"rtsp":{[^}]*}'   # 确认 rtsp 真的 enabled

netstat -lntp | grep -E ':554|:80'    # 554 端口有没有监听

- [[video-streaming-dat]] - [[interface-dat]] - [[RTSP-dat]] - [[onvif-dat]]

rtsp://192.168.1.101:554


rtsp://103.142.140.152:554



## ref 


