
# internal-resistance-dat

- [[meter-internal-resistance-dat]] - [[fab-tools-dat]]

- [[resistor-dat]] - [[internal-resistance-dat]] - [[battery-dat]] - [[meter-internal-resistance-dat]] 



## measurement by resistor

「放电 1A 法」：IR = (V1 − V2) / 1A

M7 放电 1A 法（若放电也报平衡口断开，就直接用电表）：
静置电压 V1
接一个 2Ω 5W 电阻，1 秒内量 V2
I = V2 / 2Ω → IR = (V1 − V2) / I
例：V1 = 4.20，V2 = 3.80 → I = 1.9A → IR = 0.4 / 1.9 = 210 mΩ
（这是你已经有万用表就能做的事，不需要买任何东西）



水泥电阻有 ±5% 的误差，先用万用表量一下实际阻值 R，再用：
- IR =（V1 − V2）× R ÷ V2
- V1 = 空载电压（静置）
- V2 = 带载 1 秒时的电池端电压
- R = 你实测的电阻值
例：V1=4.20，R=1.98，V2=3.80 → IR = 0.40 × 1.98 ÷ 3.80 = 208 mΩ


## New 12V Lead-Acid Scooter Battery - Internal Resistance

- **SLA / AGM / Gel battery (12V, 7–12Ah typical for scooters)**  
- **Internal Resistance:** ~20–50 milliohms (0.02–0.05 Ω) per cell  
- **Total battery (6 cells in series, 12V nominal):** ~0.12–0.3 Ω  

### Notes:
- Lower internal resistance = better ability to deliver high current (important for starting scooters).  
- Resistance increases with battery age, sulfation, or poor charge.  
- Measurement: typically done with a **micro-ohmmeter** or a battery internal resistance tester at low current (~1–5A).


## Normal 18650 Battery Internal Resistance

- **Typical Nominal Voltage:** 3.6–3.7V  
- **Capacity:** 2000–3500 mAh  
- **Internal Resistance (Fresh, New):**
  - Standard Li-ion (e.g., Panasonic NCR, LG, Samsung): ~30–80 milliohms (0.03–0.08 Ω)
  - High-drain Li-ion (e.g., for power tools, e-cigarettes): ~15–30 milliohms (0.015–0.03 Ω)

### Notes:
- Lower internal resistance → higher possible discharge current  
- Internal resistance increases with:
  - Battery aging
  - High temperature or deep cycling
  - Poor storage conditions
- Measured at room temperature (~20–25°C) and at low AC or DC test current

⚡ Summary:

A healthy new 18650 battery typically has 0.03–0.08 Ω internal resistance, with high-drain versions as low as 0.015–0.03 Ω.


## tools 

- [[meter-internal-resistance-dat]]





## ref 

- [[battery-rechargerable-dat]]

- [[resistor-dat]]
