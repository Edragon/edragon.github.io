


# pixelpilot-dat

- [[pixelpilot-dat]] - [[openIPC-dat]]

- [[VTX-openIPC-dat]] - [[VRX-openIPC-dat]] - [[pixelpilot-dat]]




## configuration 


PixelPilot 没有 link_id 这一项，说明你不需要设置它；我上一条建议改 7669207 是错的，现在撤回：

原因：PixelPilot 安卓版的源码把 link_id 写死为 **7669206** （WfbngLink.hpp 和 initAgg()），这与 OpenIPC 出厂默认值一致。手机端根本无法修改这个值，所以你把 2 号的 wfb.conf 改成 7669207，结果就是一包都收不到。

你要做的

把 2 号板的 link_id 改回 7669206（channel=161、bandwidth=20、guard_interval=long、fec 8/14、region=BO、driver_txpower_override=45、dis_cca=1 这些设置照旧）

⚠️ 两台发射端不能同时通电：1 号和 2 号共用同一个 link_id，如果同时上电，数据会互相串扰；测试时只给一台通电。



| PixelPilot 设置                | 取值                                                                                                             |
| ------------------------------ | ---------------------------------------------------------------------------------------------------------------- |
| Channel                        | 161                                                                                                              |
| Bandwidth                      | 20（PixelPilot 不支持 10 MHz）                                                                                   |
| WFB-NG key                     | 保持默认内置（也就是 OpenIPC 官方 gs.key）不动 → 板上要配默认那对 /etc/drone.key（1 号能出画面，就说明是同一对） |
| Adaptive link                  | 关（板上没装 alink_drone 就别开）                                                                                |
| VR mode、Video、OSD、Recording | 按你的喜好设置，跟链路无关                                                                                       |

## screen CN 

![](2026-12-12-18-26-27.png)


## setup 

地面端：网卡插到手机上，设置：WIFI信道161，频宽20，视频解码H265,
出现下图，就识别到网卡了（绝大部分安卓机都可以使用,如果不能用，请看下手机是否开启OTG）


![](2026-10-02-17-01-45.webp)

![](2026-10-02-17-01-57.webp)

![](2026-10-02-17-02-08.webp)



## requirements

- USB-C 支持 OTG ✅（安卓标配）
- USB 3.2 Gen 2（10Gbps）✅ —— 符合"建议 USB 3.0"
- 性能足够解码 H.264/H.265



## steps 

第一步（最低成本验证）：
  1. 买个 RTL8812AU USB 网卡（¥50-100）
  2. 买个质量好的 USB-C OTG 转接头
  3. GitHub 下载 PixelPilot APK 安装
  4. 网卡接 OTG → 插 Pixel 8 Pro
  5. 开天空端 → App 看画面
        ↓
⭐️ 成功 = 零地面站硬件看图传
⭐️ 失败（供电/驱动）→ 加带供电 Hub 再试
             → 或改用"地面站 SBC + USB 线连手机"


## troubleshooting 


### recording 

PixelPilot 录屏：升级方向是对的，有明确的 bug 依据

官方 commit 里有这一条：

Fix: DVR recording leaks one heap buffer per frame (#115)

每帧泄漏一个堆缓冲，录一段时间内存耗尽就失败。你说的就是这个症状，升级到含此修复的版本大概率解决。

升级后一起查这几项：

- DVR 存到 Files/Internal Storage/Movies/
- PixelPilot 的存储权限（Android 11 以后要单独给）
- 手机剩余空间（DVR 很吃空间）
- 天空端码率别超过手机解码能力
- 音频流是官方已知不支持，不算故障

验证顺序建议：先录 10 秒确认文件出现 → 再录 1 分钟 → 最后录 5 分钟以上（这才是触发原 bug 的条件）。






## info 

- [[USB-OTG-dat]] - [[USB-3.0-dat]] - [[USB-SDK-type-C-dat]]

https://github.com/OpenIPC/pixelpilot

- [[wifi-adapter-dat]] - [[wifi-router-dat]]

RTL8812AU 等网卡 → OTG 接手机

⭐️ OpenIPC 官方文档原话：
 "For Viewing (Ground Station): Android: PixelPilot app (recommended)"

手机装 PixelPilot → 接收 OpenIPC 视频流（1080p）



📱 官方实测设备列表（⭐️ 关键！）

- ⭐️ Google Pixel 7 Pro ✅ ← 你的 Pixel 有戏！
- • Samsung Galaxy A54（Exynos 1380）
- • Poco X6 Pro
- • ⭐️ Meta Quest 2 / Quest 3 ✅

❌ MediaTek 芯片有 USB 传输问题

Dimensity 810 / Helio G99 / MT6765
→ LIBUSB 超时、零接收、无画面

⚠️ 其他：
- 需要 USB OTG 适配器（不work 就换一个，质量差异大）
- 建议设备支持 USB 3.0（Reddit 提到低端机 USB2 可能不行）
- 官方文档写"Snapdragon based"，但实测列表已有 Exynos / Tensor（说明该建议偏保守）



## ref 


- [[antenna-dat]]




