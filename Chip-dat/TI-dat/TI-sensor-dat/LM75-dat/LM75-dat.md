
# LM75-dat

![](2024-07-08-18-39-35.webp)

https://www.analog.com/media/en/technical-documentation/data-sheets/lm75.pdf


## board 

- [[STH1071-dat]]



## 🔧 Output Pin: OS (Overtemperature Shutdown)

- The **OS pin** is the alarm output.
- It indicates when the temperature crosses a programmed **threshold**.
- Can be used to **trigger a fan, shut down a system, or raise an alert**.

---

## ⚙️ Output Behavior

The output is **open-drain**, meaning:

- It can **only pull low** (to GND)
- You need an **external pull-up resistor** to make it go high

So in practice:

| State             | OS Output (with pull-up) |
|------------------|--------------------------|
| No alarm         | **High** (pulled up)     |
| Over-temp alarm  | **Low** (active)         |

## demo code 

https://github.com/Edragon/RPI

- [[RPI-dat]]

- [[py-LM75-dat.py]] - [[LM75-test.ino]]

read out 

    (test) root@raspberrypi:/home/pi# python lm75.py 
    Temperature: 34.50 °C
    Temperature: 34.50 °C
    Temperature: 34.50 °C
    Temperature: 34.50 °C


## LM75A vs LM75B

**LM75A** and **LM75B** are both popular 2-wire ($I^2C$ / SMBus) digital temperature sensors, most commonly produced by **NXP** (and Texas Instruments / others). While they are **pin-for-pin compatible** and largely interchangeable in basic applications, **LM75B is the newer, improved revision** of the LM75A.

Here is a breakdown of the key differences and similarities:

---

### 1. Key Differences

| Feature | LM75A | LM75B |
| --- | --- | --- |
| **Max $I^2C$ Bus Frequency** | **400 kHz** (Fast-mode) | **400 kHz** (Fast-mode) — *Note: NXP's LM75B is rated up to 400 kHz, though with improved bus capacitance/timing margin; some third-party variants differ.* |
| **$I^2C$ Bus Timeout** | **No** (If SDA is held low, the bus can hang) | **Yes** (Typically ~25–35 ms timeout resets the internal $I^2C$ state machine to prevent bus lockup) |
| **Operating Supply Voltage ($V_{CC}$)** | **2.8 V to 5.5 V** | **2.8 V to 5.5 V** |
| **Quiescent / Operating Current** | ~250 µA (typ) / up to 1 mA | **~100 µA (typ)** / up to 200–300 µA (significantly lower power) |
| **Shutdown Current** | ~3.5 µA | **~1.0 µA** |
| **Temperature Resolution** | **11-bit (0.125 °C)** *(Original National Semi LM75 was 9-bit / 0.5 °C; NXP LM75A upgraded to 11-bit)* | **11-bit (0.125 °C)** |
| **Accuracy** | ±2 °C (-25 °C to +100 °C)<br>

<br>±3 °C (-55 °C to +125 °C) | ±2 °C (-25 °C to +100 °C)<br>

<br>±3 °C (-55 °C to +125 °C) |
| **OS Output Behavior / Glitches** | Older comparator/interrupt logic | Improved noise immunity and cleaner power-on reset (POR) behavior |
| **ESD Protection** | Standard (2000 V HBM) | Higher ESD rating (often up to 4000–8000 V HBM depending on manufacturer) |

---

### 2. What Stays the Same (Drop-in Compatibility)

* **Pinout & Packages:** Identical 8-pin layouts (SO8, TSSOP8, MSOP8, etc.): `SDA`, `SCL`, `OS` (Overtemperature Shutdown), `GND`, `A2`, `A1`, `A0`, `VCC`.
* **$I^2C$ Slave Address:** Same 7-bit base address `0x48` to `0x4F` (`1001 A2 A1 A0`), configurable via the three address pins (`A0`–`A2`).
* **Register Map:**
* `0x00`: Temperature register (Read-only, 11-bit two's complement in upper bits)
* `0x01`: Configuration register (Shutdown, Comparator/Interrupt mode, OS polarity, Fault queue)
* `0x02`: $T_{hys}$ (Hysteresis register, default 75 °C)
* `0x03`: $T_{os}$ (Overtemperature shutdown threshold, default 80 °C)


* **Firmware / Driver Code:** Existing code written for LM75A works out-of-the-box on LM75B without modification.

---

### 3. Which One Should You Choose?

* **Choose LM75B** for all **new designs**. It consumes less than half the quiescent current, has better ESD robustness, and includes the **$I^2C$ bus timeout** feature (which prevents a glitched clock or reset mid-transaction from locking up the entire $I^2C$ bus). It is also typically the active/recommended part in NXP's catalog while LM75A is older/legacy.
* **Use LM75A** only if you already have stock on hand, need a specific third-party clone (such as TI's `LM75A` or `LM75B` — note that TI's LM75B actually has a 9-bit ADC in some older datasheets vs. NXP's 11-bit LM75B, so always check the exact manufacturer datasheet if you rely on the lower 3 LSBs!).

> **Important Manufacturer Note:**
> * **NXP:** Both `LM75A` and `LM75B` have **11-bit (0.125 °C)** resolution.
> * **Texas Instruments (TI):** `LM75A` and `LM75B` are **9-bit (0.5 °C)** resolution (for 11/12-bit from TI, look at `TMP75` or `TMP175`). If your firmware reads all 11 bits, verify whether your chip is NXP or TI.
> 
>





## ref 

- [[LM75]]