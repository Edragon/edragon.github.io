


# TO-252-dat

- [[pcb-footprint-dat]] - [[Heat-Dissipation-dat]] - [[mosfet-dat]] - [[TO-252-dat]]


For a single **TO-252 (DPAK)** MOSFET, there is no single fixed number because the exact via count depends on how much power ($P = I^2 \cdot R_{DS(\text{on})} + P_{\text{switching}}$) the MOSFET actually dissipates.

However, in standard PCB design practice, here is the practical breakdown based on heat load:

### 1. Recommended Thermal Via Counts for TO-252

A typical TO-252 drain tab pad is roughly **6.0 mm × 6.2 mm** (~37 mm²). Using standard **0.3 mm finished drill** vias spaced on a **1.0 mm to 1.2 mm pitch**:

* **Low Power (< 0.5 W):** **0 to 4 vias.** Top-layer copper area alone (around 1–2 cm²) is usually enough to handle the heat without needing inner/bottom planes.
* **Moderate Power (0.5 W – 1.5 W):** **6 to 9 vias** (e.g., a 2×3 or 3×3 array). This is the most common baseline for general switching and load-switch applications.
* **High Power (1.5 W – 3 W+):** **9 to 16 vias** (e.g., a 3×3 or 4×4 array), combined with large copper pours on both the top and bottom layers (typically **25 mm × 25 mm** or larger).
*(Note: Above ~2.5 W–3 W in still air without a heatsink or forced airflow, a TO-252 will approach its thermal limit regardless of how many vias you add.)*

---

### 2. Two Critical Rules for TO-252 Thermal Vias

Adding more vias has diminishing returns if you don't handle placement and copper area properly:

1. **Avoid the solder zone under the tab (or tent the back):**
If you place open vias directly under the TO-252 drain tab, molten solder paste can wick through the holes during reflow, causing the MOSFET to tilt or starve the joint.
* **Best low-cost layout:** Place **4 to 6 vias** directly under the tab (with a **0.3 mm drill** and **solder mask tented** on the bottom side so solder cannot drip out), and place an additional **4 to 8 vias** in the copper pour *just outside* the perimeter of the tab (1–2 mm away) where solder paste isn't applied.


2. **Vias only move heat—copper area radiates it:**
Thermal vias simply act as "elevators" moving heat from the top layer to the bottom/inner copper planes. If the bottom layer doesn't have a large, uninterrupted copper pour (at least **15 mm × 15 mm** to **25 mm × 25 mm**, ideally 2 oz copper if power is high), adding 20 vias won't lower the MOSFET's temperature.

### Rule of Thumb Summary

If you just want a safe, go-to default for a TO-252 carrying moderate current: put **6 vias (2×3) of 0.3 mm drill** under the tab (bottom-tented) plus **4 to 6 vias** in the copper pour immediately surrounding the tab, connected directly (no thermal relief) to a generous bottom-side copper pour.


thermal vias 

![](2026-12-17-03-03-12.png)

soldermask open 

![](2026-12-17-03-03-45.png)


## ref 