
# JTAG-dat 


- [[ARM-dat]] - [[jtag-dat]] - [[SWD-dat]]





## use 

- [[BK7252-dat]] - [[ARM-dat]] - [[jtag-dat]]


## pins 

These pins form a standard **JTAG** (Joint Test Action Group, IEEE 1149.1) debug and programming interface.

In embedded development (such as debugging or flashing firmware on MCUs/SoCs) and boundary-scan testing, each pin has a specific role:

* **TCK (Test Clock):** Clock signal driven by the debug probe (e.g., J-Link, ST-Link, CMSIS-DAP) to synchronize shifting data and state transitions.
* **TMS (Test Mode Select):** Mode control signal sampled on the rising edge of `TCK` to navigate the target's TAP (Test Access Port) state machine.
* **TDI (Test Data In):** Serial data input from the debug probe into the target chip's shift registers.
* **TDO (Test Data Out):** Serial data output from the target chip back to the debug probe.
* **VIO (also labeled VTref or VCC_TARGET):** Target reference voltage sensed by the probe to match the target's I/O logic level (such as 3.3V or 1.8V) for level shifting. It typically acts as a voltage sense line rather than a power supply for the target board (unless a specific probe feature is configured to supply power).

### Notes

* **Required Ground & Reset:** A working connection also requires a common **GND** reference, and may optionally include **nTRST** (TAP reset) or **nSRST / NRST** (system reset).
* **JTAG vs. SWD:** Many ARM Cortex-M microcontrollers condense JTAG into two-wire **SWD** (Serial Wire Debug), where `TCK` maps to `SWCLK`, `TMS` maps to `SWDIO`, and `TDO` is often multiplexed with `SWO` (Serial Wire Output) for trace/log output.



## info 

- [[ESP-Prog-dat]]

- [[openOCD-dat]]

Full Jtag Interface 

![](2024-01-13-17-50-18.png)

![](2025-09-23-13-23-45.webp)


- VTref -- VOUT
- nTRST -- GND
- TDI -- GND
- TMS -- GND
- TCK -- GND
- RTCK -- GND
- TDO -- GND
- RESET -- GND
- DBGRQ -- GND
- 5V-Supply -- GND

## wiring 

![](2025-09-23-13-26-03.webp)

power supply 

供电方式一般有三种：

- 1，使用5V-supply引脚经过目标板的LDO给McU供电。
- 2，直接将VOUT引I脚连接到MCU的VCC进行供电
- 3，用户也可以选择目标板自带供电。
- 注意：无论那种供电方式，VTREF引I脚都必须连接到MCU的VCC。






## repo 


- JLINK - https://github.com/Edragon/Jlink



## ref 

- [OpenOCD](http://openocd.org/)