

# driver-dat.md




- [[switch-power-dat]] - [[driver-dat]]


- [[driver-gate-dat]] == 预驱芯片（Gate Driver）


- [[mosfet-dat]] - [[mosfet-driver-dat]]

- [[driver-bridge-dat]]


- [[driver-software-dat]]

- [[driver-hardware-dat]] 


- [[driver-dat]] - [[Triac-Driver-dat]] - [[triac-dat]]

- [[motor-driver-dat]]

- [[oled-driver-dat]]

- [[display-driver-dat]]

- [[led-driver-dat]]


- [[fortier-dat]] - [[FD6288Q-dat]] - [[motor-driver-BLDC-dat]] - [[driver-gate-dat]] - [[driver-dat]]




- [[battery-powered-tools-dat]] - [[motor-driver-BLDC-dat]] - [[power-inverter-dat]] - [[power-supply-switch-mode-dat]] - [[motor-driver-PMSM-dat]] - [[gate-driver-dat]] - [[driver-dat]]




## driver system 


- [[driver-integrated-dat]] - [[driver-dat]] - [[CYT4BB7-dat]] - [[infineon-dat]] - [[infineon-driver-dat]]

“脑力活”极其强悍： CYT4BB7 足以同时精准控制 2~3 台无刷电机 跑高动态 FOC 算法，并具备硬件级的快速过流保护能力。


### integrated driver 

In motor drive hardware (especially brushless DC / PMSM controllers such as ESCs, servo drives, and EV traction inverters), control signals and electrical power are amplified stage by stage from decision-making to shaft rotation: **MCU → Pre-driver → Power Stage → Motor**.

For the **CYT4BB7 integrated traction drive board** (which uses an Infineon Traveo II CYT4BB7 MCU alongside the pre-driver and power stage on one board), you can think of the chain as:

* **MCU (CYT4BB7):** The **commander**—runs control algorithms (such as field-oriented control) and generates PWM control signals.
* **Pre-driver:** The **amplifier/coupler**—boosts low-power logic signals into high-current gate drive pulses capable of switching power transistors fast.
* **Power Stage:** The **heavy valve/inverter**—switches high bus voltage and high motor phase current to drive the windings.

---

### 1. Pre-driver (Gate Driver)

An MCU outputs low-voltage logic PWM signals (typically **3.3V** or **5V**) with very limited source/sink current. However, the gate of a power switch (MOSFET or IGBT) behaves like a capacitive load that typically requires around **10V–15V** and **several amps of peak transient current** to turn on or off quickly without spending excess time in its linear/resistive region.

A gate pre-driver sits between the MCU and the power switches and handles four core tasks:

1. **Level shifting and current amplification:** Converts weak MCU logic pulses into strong gate drive swings (often ~12V–15V with multi-amp peak drive) to cut switching losses and heat.
2. **Bootstrap / high-side floating supply:** In a three-phase bridge, high-side switches have a source node that swings rapidly with the phase voltage. Pre-drivers commonly use bootstrap circuits (or charge pumps) plus an external bootstrap capacitor to generate an isolated/floating gate voltage above the high-side source potential so the high-side switch turns on fully.
3. **Dead-time insertion and shoot-through protection:** Turning on the high-side and low-side switches of the same phase leg at the same time shorts the DC bus ("shoot-through"). Pre-drivers enforce dead-time delays and cross-conduction interlocks.
4. **Protection and fault reporting:** Monitors conditions like overcurrent/desaturation, undervoltage lockout (UVLO), or overtemperature, turning off the power stage quickly and signaling a fault back to the MCU.

---

### 2. Power Stage

The power stage handles the high-power electrical conversion between the DC supply (battery/bus) and the motor's three phase leads (**U, V, W**).

In a three-phase motor drive, the power stage centers on a **three-phase full-bridge inverter**:

1. **Power switches:** Typically **6 switches** (or more when paralleled per phase leg)—commonly **power MOSFETs** in lower-to-medium voltage systems, and **IGBTs** or **SiC MOSFETs** in higher-voltage traction systems.
2. **Inverter operation:** Guided by the pre-driver's PWM signals, the switches chop DC bus power into controlled frequency and amplitude three-phase AC to spin the motor.
3. **Supporting hardware:** Beyond the switches themselves, a power stage layout typically includes **DC-link bulk/decoupling capacitors** to absorb switching current transients, **current sensing** (shunt resistors or Hall sensors) for closed-loop current feedback, and thermal paths (heatsinks, busbars, or heavy copper pours).

---

### Why "Integrated Traction Drive Board" ("主驱一体板")?

Many industrial or automotive motor controllers split the **control board** (MCU) and **driver/power board** (pre-driver and power stage, or discrete/module switches) across separate PCBs connected by harnesses or board-to-board connectors to isolate noise or simplify cooling.

An **integrated drive board** puts the **CYT4BB7 MCU**, **gate pre-driver**, and **three-phase power stage** onto a single PCB—reducing footprint, eliminating inter-board connectors, and shortening gate/power loop paths to lower parasitic inductance.




## ref 


