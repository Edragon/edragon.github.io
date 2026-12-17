

# failsafe-dat


- [[failsafe-dat]] - [[FPV-dat]] - [[telemetry-dat]]




## drone end 

### stage 1 

### stage 2 

- Period of time in Stage 1 failsafe after signal loss [seconds]
- Failsafe Throttle Low Delay [seconds]


这两个参数是 **Betaflight**（FPV 穿越机飞控地面站）中 **Failsafe（失控保护）→ Stage 2（二阶失控保护）** 里的两个关键时间阈值。它们共同决定：**信号丢失后，飞控等多久才会真正执行二阶动作（如 GPS 返航 GPS Rescue 或直接掉电 Drop）**。

---

#### 1. Period of time in Stage 1 failsafe after signal loss [seconds]

* **CLI 对应参数**：`failsafe_delay`（单位为十分之一秒 `0.1s`，默认值通常为 `15` 即 `1.5s`）
* **含义**：**信号丢失后，停留在 Stage 1（一阶失控保护）的缓冲时间（秒）**。
* **实际作用**：
* 穿越机在复杂环境或边缘飞行时，偶尔会出现**几百毫秒的短暂信号闪断**。
* 在这几秒内，飞控处于 **Stage 1**：通常会把油门降到悬停附近或低油门、姿态拉平/缓降，同时**等待信号恢复**。
* 如果在这个时间内信号恢复了，飞机就接着飞，不会贸然触发返航或直接坠机；如果**超过这个时间信号仍未恢复**，就会进入 **Stage 2**（执行预设的二阶动作，如 `GPS Rescue` 或 `Drop`）。



---

#### 2. Failsafe Throttle Low Delay [seconds]

* **CLI 对应参数**：`failsafe_throttle_low_delay`（单位同样为十分之一秒 `0.1s`，默认值通常为 `100` 即 `10.0s`）
* **含义**：**在失控状态下，检测到“低油门（Throttle Low）”持续多久后，才允许/触发 Stage 2 动作（秒）**。
* **实际作用（重点针对 GPS Rescue / 降落逻辑）**：
* 飞行员在**收油门准备着陆或降落到地面附近**时，有时也会伴随信号变弱或失控。
* 如果油门已经处于很低的状态，飞控会认为你可能正在降落或已经落地，因此**延缓**进入二阶保护（避免在贴近地面或着陆过程中突然拉高油门爬升做 GPS 返航，反而炸机或伤人）。
* 只有当**低油门状态持续超过设定的秒数**后，Stage 2 才会正式生效。



---

#### 实用调参参考

* **普通无 GPS 的室内/近距离小圈机、花飞**：Stage 2 多数设为 `Drop`（直接上锁掉落），`Stage 1` 时间一般设在 **`0.5s – 1.5s`** 左右，信号一丢太久就尽快断电，防止乱飞伤人。
* **带 GPS 的远航机 / 户外巡航机（启用 GPS Rescue）**：
* `Stage 1` 时间通常设在 **`1.0s – 1.5s`** 左右（给瞬时干扰留一点恢复窗口，又不会拖太久导致飞出安全区）。
* `Failsafe Throttle Low Delay` 在部分 GPS Rescue 教程或机架预设里常被调整（比如缩短到 `0.5s` 或按需设为 `1.0s – 10.0s`），核心目的是**确保失控时如果油门没在着陆低位，能及时触发返航；如果正在低油门降落，则留出判断余量**。


## radio end 

In EdgeTX / OpenTX radio model settings (**Model Setup → Internal/External RF → Failsafe**), these 5 options determine **what the receiver outputs when it loses the radio signal**:

### Comparison of the 5 Failsafe Modes

| Mode | Meaning | Behavior on Signal Loss | Recommended Use Cases |
| --- | --- | --- | --- |
| **Not set** | No Failsafe Configured | **No failsafe instruction is sent from the radio.** The receiver continues using its factory default or whatever state was previously saved on it. | Generally not recommended to leave empty unless your flight controller (e.g., Betaflight) handles failsafe directly and you've verified the receiver stops sending pulses. |
| **Hold** | Hold Last Command | **Freezes all channels at the last valid value received before signal loss** (throttle, sticks, and switches stay stuck where they were). | **Very dangerous for aircraft—not recommended.** If you lose signal at full throttle, the aircraft will keep flying away (flyaway). Only occasionally used for slow-moving RC boats or specific ground bench tests. |
| **No Pulses** | Cut Signal Output | **The receiver completely stops sending PWM / control pulses to the flight controller or servos.** | **Best for FPV drones & multirotors (Betaflight / INAV / ArduPilot).** The flight controller immediately detects the lost link and triggers its own Stage 1 / Stage 2 failsafe (e.g., disarm/drop or Return to Home). |
| **Custom** | Custom Positions | **Switches all channels to preset fixed values you define on the radio** (use the `Set` button below it to assign exact percentages per channel). | **Common for fixed-wing planes, helicopters, or non-FC RC cars/boats.** For example: throttle set to `-100%` (off), gentle bank/elevator for a slow spiraling descent, or deploying flaps/parachute. |
| **Receiver** | Receiver-Managed | **Defers failsafe behavior to whatever is saved directly on the receiver hardware**, without the radio overriding it over the RF link. | Use when you have already configured failsafe directly on the receiver via a physical button (F/S button), firmware, or Web UI (e.g., certain FrSky, ELRS, or standalone receivers). |

---

### Practical Setup Tips

1. **FPV Drones / Multirotors with a Flight Controller (e.g., Betaflight):**
* Typically select **`No Pulses`** on the radio (note: protocols like ELRS manage link-loss behavior automatically on the receiver side rather than through the radio's RF failsafe menu, so configure your failsafe behavior inside the flight controller).
* Always **test with props off**: power up the drone while connected to Betaflight Configurator, turn off your radio, and verify that the Receiver tab triggers failsafe and disarms/lands the quad.


2. **Traditional Aircraft / RC Cars & Boats (no flight controller):**
* Use **`Custom`**, setting throttle to minimum/stop (`-100%`) and steering/surfaces to neutral (`0%`).


3. **Avoid `Hold` on any aircraft:** If signal drops while climbing or applying throttle, the aircraft will keep flying at that exact attitude and throttle until it crashes or flies out of sight.


## ref 