# xiongmai-dat






- [[chip-cn-dat]] - [[hi3516-dat]] 

- [[xiongmai-dat]] - [[yutong-dat]]


- [[IVG-G2S-dat]] - [[xiongmai-dat]] - [[IVG-G4H-dat]]

H.265AI - [[H.265-dat]] - [[H.265-AI-dat]] - [[sensor-camera-dat]]


- [[openIPC-dat]]


- [[video-streaming]] - [[RTSP-dat]]

- [[camera-IP-dat]] 



## tech 

- [[onvif-dat]] - [[RTSP-dat]] - [[camera-ip-dat]] - [[xiongmai-dat]] - [[video-streaming]] - [[camera-ip-sdk-dat]]




## board 

- [[xiongmai-dat]] - [[IVG-G2S-dat]] - [[IVG-G4H-dat]]

- [[sensor-camera-dat]] - [[sensor-camera-SOC-dat]] - [[sensor-camera-sensor-dat]]

- [[xiongmai]]

- [[SC8239-dat]] - [[SC5239S-dat]] - [[smartsens-dat]]

- [[NT98566-dat]] - [[novatek-dat]] - [[DSP-dat]]



| model                            | soc                                 | sensor          |
| -------------------------------- | ----------------------------------- | --------------- |
| [[IVG-N8F-dat]]                  | [[NT98566-dat]]                     | [[SC8239-dat]]  |
| [[MC-800S-dat]]                  | [[SSC338Q-dat]]                     | [[IMX415-dat]]  |
| [[IVG-G6S-dat]]                  | [[GK7205V300-dat]]                  | [[IMX335-dat]]  |
| [[IVG-G5SF-dat]]                 | [[GK7205V500-dat]]                  | [[SC500AI-dat]] |
| [[IVG-G5S-dat]]                  |
| [[IVG-G4SF-dat]]                 | [[GK7205V500-dat]]                  | [[SC401AI-dat]] |
| [[IVG-G4H-dat]]                  | [[GK7205V200-dat]]                  | [[SC5239S-dat]] |
| [[IVG-G3H-dat]]                  | [[GK7201-dat]]                      | [[MIS2009-dat]] |
| [[IVG-G3S-dat]]                  | [[GK7205V210-dat]]                  | [[IMX307-dat]]  |
| [[IVG-G2S-dat]]                  | [[hi3516-dat]]                      | [[IMX307-dat]]  |
| [[IPG-53H-dat]]                  | [[hi3518-dat]]                      | [[AR0130-dat]]  |
| [[IVG-K8-dat]]                   | [[GK7206-dat]] - [[GK7206V201-dat]] | [[SC850AI-dat]] |
| [[IVG-85H-dat]] - IVG-85HE20PY-S | [[hi3516-dat]] hi3516v200           | [[IMX307-dat]]  |
| [[xiongmai-unknown-1-dat]]       | [[hi3516-dat]] EV200                | [[sc3235-dat]]  |


- [[xiongmai-dat]] - [[IVG-G3S-dat]] - [[IVG-85H-dat]] - [[IVG-G2S-dat]] 

The IVG-G3H is a 3MP (2304×1296) low-illumination IP camera module board from Xiongmai (XM / JFTech), commonly paired with a GK7201V200 SoC and MIS2009 sensor for wired CCTV builds.





## SDK 


手机客户端APP：XMEYE监控眼

修改IP工具 - 欢迎使用 Devicelanage 2.0.8.1 安装程序 - https://download.xm030.cn/d/MDAwMDA4Njk=

![](2027-01-02-17-08-52.png)

VMS电脑客户端 - General_Win64（2024-04-23）.zip == VMS.exe：https://download.xm030.cn/d/MDAwMDE2OTA=

![](2027-01-02-17-17-19.png)


http://192.168.0.6:34567/




### obseleted 

SDK开发包https://docs.jftech.com/docs?menusld=ab0ed73834f54368be3e375075e27fb2&siderid=b2118e97c8574d46bcdbf686a53f416b&lang=zh&directory=true
电脑客户端CMS软件https://download.xm030.cn/d/MDAwMDA4MTA=
电脑远程地址https://www.xmeye.net/index


## HDK 


雄迈（Xiongmai）IPC 模组（常见 38×38mm 单板机，如搭载 SSC338 / GK7205V210 等方案的模组）板载接插件的标准 Pitch（引脚中心距）绝大部分为 1.25mm（即常说的 Molex PicoBlade / GH1.25 兼容规格的 1.25mm 间距端子座，俗称“1.25端子”）。


[[FPC-dat]] types 

### pin-12 

- [[IVG-G4H-dat]]

1. SDI00_CCLK_OUT
2. SD_DATAO
3. SD_DATA1
4. SD_DATA2
5. SD_DATA3
6. SD_CMD
7. WIFI_PDN
8. GND
9. WIFI_DN
10. GND
11. WIFI_DP
12. 3V3



### pin-16 

1. GND
2. SD0_CLK/BOOT_SELO
3. GND
4. SD_DATAO
5. SD_DATA1
6. SD_DATA2
7. SD_DATA3
8. SD_CMD
9. GND
10. DETECT
11. WIFI_PDN
12. WIFI_DN
13. WIFI_DP
14. GND
15. WIFI_POWER
16. 3V3_SD

![](2026-12-31-16-42-17.png)

### common ethernet 

J1 - [[ethernet-dat]] and [[power-dat]] == 8-pin


![](2026-12-31-16-42-51.png)

- ETH LINK ACT LED
- ETH LINK STA LED
- ETHTX+
- ETHTX-

- ETHRX+
- ETHRX-
- GND
- 12V输入



## ref 



- [[xiongmai]]