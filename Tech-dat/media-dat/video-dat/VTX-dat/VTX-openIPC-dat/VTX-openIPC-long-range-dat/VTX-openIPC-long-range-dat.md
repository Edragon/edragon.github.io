


# VTX-openIPC-long-range-dat

- [[snr-dat]] - [[bandwidth-dat]] - [[radio-dat]] - [[5.8ghz-dat]]


## refEnhance and refPred 抗丢包键

majestic --version 2>&1 | head -3

先看构建日期；如果早于 2026-08，基本可以判定这个版本还不支持这两个键。


1. 先试旧写法：fpv.* 全局块

官方 wiki 说，这两个键在 2026-08 之前属于全局 fpv: 块，后来才挪进 video0/video1。你的 404 大概率是因为版本较老、只认旧写法：

curl 'http://localhost/api/v1/set?fpv.refEnhance=0'
curl 'http://localhost/api/v1/set?fpv.refPred=false'
curl -s http://localhost/api/v1/config.json | grep -A3 -i fpv


返回 200、且 config.json 里能看到这两个键，就说明改法有效，不用升级。


## wfb 


增益拆解（每一项都是相对你改前的值）

| 改动          |                  | 增益                    | 依据                                                |
| ------------- | ---------------- | ----------------------- | --------------------------------------------------- |
| mcs_index     | 1→0              | +2–3 dB                 | 802.11ac 灵敏度 −79 → −82 dBm                       |
| ldpc          | 0→1              | +1–2 dB                 | LDPC 编码增益                                       |
| fec_n         | 12→14            | ≈ +0.5 dB（边缘可用性） | 冗余 33%→43%，更耐丢包（不改灵敏度）                |
| dis_cca       | 0→1              | 0 ~ 看环境              | 只在信道拥挤时有效，海边大概率没差                  |
| region        | 00→BO            | 0                       | 功率由 driver_txpower_override=45 定，override 优先 |
| fps / gopSize | 30→20  / 1.5→1.0 | 0（不改距离）           | 只改丢包后恢复速度（黑屏更短）与画质                |


| 键        | 现  | 改                    | 收益                 |
| --------- | --- | --------------------- | -------------------- |
| mcs_index | 1   | 0                     | +2–3 dB → 距离 ×1.4  |
| ldpc      | 0   | 1                     | 在低 SNR 下 +1–2 dB  |
| fec_n     | 12  | 14                    | 增加冗余             |
| dis_cca   | 0   | 1                     | 信道忙时不退避       |
| region    | 00  | BO                    | 放开发射功率上限     |
| stbc      | 0   | 1（只有双天线才开启） | 发射分集             |
| bandwidth | 20  | 保持不变              | PixelPilot 不支持 10 |



## 一、majestic.yaml 需要修改的 4 行

| 键                   | 现状  | 改为                           | 理由                                  |
| -------------------- | ----- | ------------------------------ | ------------------------------------- |
| video0.gopSize       | 1.5   | 1.0                            | 配合 refPred 抗丢包（官方 wiki）      |
| video0.fps           | 30    | 20                             | CBR 下同样码率每帧分到更多比特        |
| video0.bitrate       | 2048  | 1600                           | 给 MCS0/10MHz（≈2.2 Mbps 有效）留余量 |
| （若固件支持，新增） | —     | refEnhance: 0 + refPred: false | 每帧都是类 I 帧，丢一包只坏一帧       |
| system.logLevel      | debug | info                           | debug 会持续写日志，耗 CPU 和闪存     |


## 三、自适应链路（若已开 alink）

/etc/txprofiles.conf 最低一档建议改成：999 - 999 long 0 8 14 1500 10 30 0,0,0,0 10 -12（MCS0 · BW10 · 1.5 Mbps），到最后还能出图；/etc/alink.conf 用 hysteresis_percent=15 防抖。



同时看一眼当前固件版本

sysupgrade --help

第一屏就会打印 Kernel ... 日期 和 RootFS master+<commit>, <日期>。如果日期早于 2026-08，就是老版本（fpv.* 写法大概率可用）。


## ref 

