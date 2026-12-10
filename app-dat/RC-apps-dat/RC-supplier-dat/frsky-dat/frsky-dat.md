
# frsky-dat




[[mobula6-dat]] - [[FRSKY-dat]] - [[betaflight-CLI-dat]] - [[betaflight-firmware-dat]]





- [[RC-protocols-dat]] - [[ELRS-dat]] - [[FRSKY-dat]] - [[FLYSKY-dat]] - [[WFLY-dat]]


- [[rc-protocols-dat]]

- [Taranis Series](https://www.frsky-rc.com/product-category/transmitters/taranis-series/)

- [[CC2500-dat]]


- [[radiomaster-dat]] - [[radiomaster-pocket-dat]] - [[radiomaster-pocket-CC2500-dat]] - [[frsky-dat]]




## info 

睿斯凯协议（FrSky）

公司：FrSky（睿斯凯，深圳，1998 年成立）

**ACCST**
• 全称: Advanced Continuous Channel Shifting Technology
• 说明: 最老的协议（D8/D16），经典稳定

**ACCESS**
• 全称: Advanced Communication Control Elevated Spread Spectrum
• 说明: 新一代（2020+），支持遥测、OTA 升级

特点：
- 曾经是航模市场占有率第一（几乎所有遥控器标配）
- 后来因授权费/生态封闭被开源 ELRS 挤下神坛
- 代表遥控器：FrSky Taranis X9D、Q X7 系列




## frsky D8 to D16 





D8 的遥测表现差是由协议本身和回传功率共同造成的，并非可以修好的故障

一、三个根本原因

① D8 用的是老的「Hub telemetry」协议

 📚 Betaflight 官方 FrSky SPI RX 文档：
 - FrSky D (D8)：8 通道 / 9ms 帧间隔 → 「integrated FrSky hub telemetry」
 - FrSky X (D16)：8 通道 9ms 或 16 通道 18ms → 「integrated FrSky SmartPort telemetry」（含 MSP / lua）

🔴 D8 = Hub（老）   D16 = SmartPort（新，快得多）
D8 的遥测只支持有限的几项：A0 / A1 / RSSI / TX_RSSI / TX_LQI


② 回传功率天生远小于前向链路

遥控器 → 飞机：常见 100 mW ~ 1 W
飞机 → 遥控器：接收机 telemetry 通常只有约 10 mW
        ↓
🔴 差约 10 dB ≈ 距离差 3.16 倍
        ↓
⭐ 「能飞 200 米，回传 50-60 米就丢」是正常物理结果，不是机器坏了


③ 这条路线已被官方放弃

 「SPI receivers are not accepted for new designs…ExpressLRS 4.0 及以后不支持 SPI 接收机；FrSky 不支持任何协议下的 SPI RX，其他 SPI RX 方案已完全弃用」

---

二、⭐ 优化手段（按收益排序，全部只用软件）

① ⭐⭐ 切到 D16 —— 单项收益最大


on receiver 


   Betaflight Configurator 连接
   → Configuration 标签页
   → Receiver Mode 选【SPI RX Support】
   → Provider 选【Frsky_X】(= D16)
   → Save and Reboot

CLI 验证：

   set rx_spi_protocol = FRSKY_X
   save

transmitter side 


   ① 插上 IRX4 Nano 到 Nano 仓
   ② 按【MDL】→ 模型设置 → Internal RF 设为【OFF】
      （必须关掉内置 ELRS，否则冲突）
   ③ External RF → Mode 选【MULTI】
      → Type/Protocol 选【FrSky】
      → 子协议选【FrSkyX】(D16)
      ⚠️ 是 FrSkyX，不是 X2
   ④ 子选项 8ch 或 16ch —— 建议 8ch，延迟低
   ⑤ 在 External RF 里执行 Bind




set rx_spi_protocol = FRSKY_X
save

✅ telemetry 从 Hub 换成 SmartPort，数据率与传感器数量上一档
⚠️ 代价：Oscar Liang 原话「You can get telemetry with D16 mode,
   but D8 is generally recommended as it offers better range」
   → D8 前向距离略好，室内机完全可接受
⚠️ 遥控器必须同步切到 D16 并对频（D8 的对频码在 D16 下无效）


② ⭐ 关掉不需要的遥测项（直接减小数据量）

# 只留 RSSI / 电压 / 链路质量
set telemetry_disabled_current = ON
set telemetry_disabled_fuel = ON
set telemetry_disabled_mode = ON
set telemetry_disabled_acc_x = ON
set telemetry_disabled_acc_y = ON
set telemetry_disabled_acc_z = ON
set telemetry_disabled_pitch = ON
set telemetry_disabled_roll = ON
set telemetry_disabled_heading = ON
set telemetry_disabled_altitude = ON
set telemetry_disabled_vario = ON
set telemetry_disabled_lat_long = ON
set telemetry_disabled_ground_speed = ON
set telemetry_disabled_distance = ON
set telemetry_disabled_esc_current = ON
set telemetry_disabled_esc_voltage = ON
set telemetry_disabled_esc_rpm = ON
set telemetry_disabled_esc_temperature = ON
set telemetry_disabled_temperature = ON
save

⚠️ `feature TELEMETRY` 必须开着，否则上面全部无效
⭐ 室内机不需要 GPS / 姿态 / 高度，关掉是纯赚


③ 遥控器端：删掉所有传感器重新发现

Taranis / OpenTX → Telemetry 页 → Delete all sensors → Discover new
📚 Betaflight 官方提醒：「To discover all sensors the board has to be armed」
⭐ 所以室内机要【先解锁】再发现


④ ⚠️ 天线物理检查（室内机最常见）

□ 天线全长有没有折痕/露铜
□ 根部焊点是否牢固（轻拨看是否松动）
□ 是否被电池/碳板遮挡
□ 🔴 末端那一段必须露出，不能折成 90° 贴在板上


⑤ ⚠️ 电池电压会拖累回传

telemetry 发射功率随供电电压下降而下降
⚠️ 老化/低 C 电池时，回传比前向链路先垮
⭐ 「飞到后半程遥测就丢」多与此有关 —— 满电 vs 半电对比一下就清楚


---

三、🔴 不要做的事

🔴 不要照搬 UART 外接接收机的设置
   `tlm_halfduplex` / `tlm_inverted` 是【外置接收机走 UART】的开关
   SPI CC2500 的 telemetry 走【芯片内部 SPI】，
   这两个参数对它基本无效，改了不会改善（可能引入别的问题）

🔴 不要在 D8 模式下期望远距离遥测
   10mW 回传 + Hub 慢时隙 = 物理上办不到


---

四、一句话

室内机能做的收益排序：
① 切 D16 ← 最大  ② 关遥测项 ← 立竿见影
③ 删传感器重发现  ④ 查天线  ⑤ 查电池电压

⚠️ 真要「远 + 遥测好」只有换协议（ELRS/Crossfire），
   而 1 号机已定案纯室内不升级 —— 五条做完就到此为止。



## ref 

- [[RC-supplier-dat]]





