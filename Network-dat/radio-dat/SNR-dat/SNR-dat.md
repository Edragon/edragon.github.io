

# SNR-dat

- [[SINR-dat]] - [[SNR-dat]] - [[RSSI-dat]] - [[bandwidth-dat]] - [[channel-dat]] - [[radio-dat]]

SNR = Signal-to-Noise Ratio，信噪比：接收端收到的信号功率与噪声底之比，单位 dB：

SNR (dB) = 收到信号功率 (dBm) − 噪声底 (dBm)


例子：你地面站收到 −80 dBm，20 MHz 带宽噪声底 −101 dBm → SNR = 21 dB。

- 它就是决定你能跑多高速率（MCS）的东西：SNR 高 → 可以用高阶 MCS（更高速率）；SNR 低 → 只能退回低阶 MCS（甚至断链）。802.11ac 20 MHz 单路的大致门槛：MCS0 约 −82 dBm / 需要 SNR ≈ 5–8 dB，MCS4 约 −69 dBm，MCS9 约 −58 dBm。
- 距离怎么进去的：距离翻倍信号掉 6 dB、噪声底由带宽定（−101 dBm @20 MHz）→ SNR 掉 6 dB。所以“增大发射功率 / 提高天线增益 / 降带宽”本质都是在抬 SNR。
- 谁和它容易混：
 - RSSI：收到的信号强度，只是 SNR 的分子，不含噪声；
 - SINR：把干扰也算进“噪声”（= S/(N+I)），城市/多机同信道时更常用；
 - 链路预算（Link Budget）：算的是 SNR 还剩多少余量。
- 在 OpenIPC 里：地面站看 RSSI（PixelPilot 里有人给逐包 SNR/RSSI），天空端 wlan0 不好直接读（monitor 模式无关联）；要推 SNR 就看“能不能稳出画面 + 有没有掉包花屏（FEC k/n 越接近下限越危险）”。



## ref 



