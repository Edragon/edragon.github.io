

# ESC-SDK-dat


- [[ESC-drive-protocols-dat]] - [[ESC-SDK-dat]]

https://esc-configurator.com/



- [[ESC-SDK-dat]] - [[BLHeli-dat]] - [[bluejay-dat]]


- firmware == [[bluejay-dat]] - [[BLHeli-dat]] - [[BLHeli_32-dat]]

![](2026-09-07-01-33-43.webp)

- [[betaflight-motors-dat]] - [[ESC-SDK-dat]] - [[propeller-FPV-dat]]




## configurator 

read 

- ESC 1: Z-H-30 - Bluejay, 0.19
- Normal
- ESC 2: Z-H-30 - Bluejay, 0.19
- Reversed
- ESC 3: Z-H-30 - Bluejay, 0.19
- Reversed
- ESC 4: Z-H-30 - Bluejay, 0.19
- Normal

Common Parameters
- 1125 Minimum Startup Power (Boost)
- 1320 Maximum Startup Power (Protection)
- 22.5° (MediumHigh) Motor Timing
- Low Demag Compensation
- 11x RPM Power Protection (Rampup) 

Beacon Settings
- 40 Beep Strength 
- 80 Beacon Strength 
- 10 minutes Beacon Delay

Safety Settings
- 1S ESC Power Rating
- 140 C Temperature Protection

Brake Settings
Brake on stop  not checked 
255 Maximum Braking Strength
Experimental Settings
PWM Dithering not checked





## note 

When use Bluejay firmware with 48kHz, should set startup power to 1100/1200


- [[FC-AIO-dat]] - [[X12-dat]] - [[ESC-SDK-dat]]

在 X12 AIO 采用的 EFM8BB21（QFN-20 封装） 上，刷入 Z-H-30 固件后：

*   引脚名称：P0.5
*   物理引脚编号：第 17 脚（Pin 17）
*   功能：在 BLHeli_S / Bluejay 源码中定义为 RTX_PIN EQU 5（Port 0, Bit 5），兼作 UART0_RX 与 DShot / PWM 信号输入端。
*   



## ref 

