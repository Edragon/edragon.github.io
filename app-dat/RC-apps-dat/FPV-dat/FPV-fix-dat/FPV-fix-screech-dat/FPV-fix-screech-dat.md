# FPV-fix-screech-dat

- [[FPV-fix-dat]] - [[FPV-fix-screech-dat]]


# Mobula8 A (Aircraft 2) Debugging Review: Would Not Take Off → Motor 3 Rotated in the Wrong Direction

> **Date**: 2026-12-12
> **Aircraft**: Happymodel Mobula8 (2-inch · 85mm · X12 AIO · 2S)
> **Flight controller/ESC**: X12 AIO 5-IN-1 · 4-in-1 ESC · Bluejay 0.19 · target Z-H-30
> **Result**: ✅ Resolved. Root cause = **motor 3's physical rotation direction was reversed** (a newly replaced motor)
> **Recorded by**: Chao (field testing) · Equipment Assistant (documentation)

---

## I. One-Sentence Conclusion

The newly replaced motor 3 had the wrong physical rotation direction. Reversed motor rotation → the propeller at that corner produced downward thrust → the aircraft tilted → the flight controller increased output on the opposite motors to compensate → one side emitted a screech and ran at high speed, while the actual faulty motor remained quiet.

---

## II. The Three Stages of the Symptoms (The Same Fault, Three Different Appearances)

| Stage | Observed symptom | Actual mechanism |
| :--- | :--- | :--- |
| ① | With Props-In and correctly installed propellers, **throttle could not lift the aircraft** | Motor 3 was reversed → the propeller produced downward thrust → insufficient net lift |
| ② | After changing the ESC parameters, **motors on one side screeched and ran at high speed** | The flight controller detected the tilted attitude and **increased output on the opposite side** to recover |
| ③ | Physical rotation test → **motor 3 was reversed** | True root cause |

### ⚠️ The Easiest Misdiagnosis

**The side that is spinning wildly and screeching is often the healthy side.**

- Motor 3 is reversed → that corner sinks → the aircraft tilts
- The flight controller detects the tilt → commands the opposite motors to push harder
- → The opposite motors run wildly and screech
- → **The actual reversed motor remains quiet**

This counterintuitive behavior initially sent the troubleshooting effort completely in the wrong direction.

---

## III. Complete Troubleshooting Record

| # | Check | Result | Action |
| ---: | :--- | :--- | :--- |
| 1 | Three motor-phase wire connections | ESC Configurator showed 1 Normal / 2 Reversed / 3 Reversed / 4 Normal (opposite motors matched) | ✅ Configuration correct |
| 2 | **ESC Power Rating** | 🔴 Originally set to **1S** | ✅ Changed to **2S+** |
| 3 | Min Startup Power | Originally 1125 (official value: 1100) | ✅ Changed to **1100** |
| 4 | Max Startup Power | Originally 1320 (official value: 1200) | ✅ Changed to **1200** |
| 5 | RPM Power Protection | Originally 11x (official value: 9x) | ✅ Changed to **9x** |
| 6 | Betaflight `yaw_motors_reversed` | OFF | ✅ Correct (Props-In) |
| 7 | Propeller model and rotation | Correct | ✅ |
| 8 | Battery | No problem (verified by swapping in another known-good battery) | ✅ |
| 9 | Flight-controller board orientation | Correct | ✅ |
| 10 | Motor positions (M1–M4) | Correct | ✅ |
| 11 | ⭐ **Actual physical rotation** | **Motor 3 was reversed** | 🔴 **Root cause** |

> 📌 Passing check 1 ≠ correct physical rotation. Normal/Reversed in ESC Configurator is only the **ESC drive-direction setting**。
> The motor plug phase order or internal winding direction may differ in a new motor. **The physical rotation must be verified by testing.**
>
> 📌 The `1S` setting in check 2 was **a configuration error independent of rotation** (two problems stacked together).
> Bluejay's official guidance: "All 1–2S boards must use 2S+, while only a dedicated 1S board should use 1S."

---

## IV. ⭐ Core Method: How to Reliably Determine Motor Rotation

Small motors spin too quickly at even the minimum throttle to judge the direction by eye. The method used here worked on the first attempt:

```
Tools: Any camera or phone capable of slow-motion recording

① Remove the propellers (required)
② Betaflight → Motors tab
③ Spin each motor individually to approximately 1000 RPM
   (Do not use the minimum throttle setting — 1000 RPM is stable and easy to observe)
④ Set the camera to 1/8 slow motion and record the motor
⑤ Observe the rotation direction of the screw hole on the motor shaft
⑥ Compare the direction with the table in section V
```

**Why this method works:**

- The screw hole on the shaft is at the exact center, has high contrast, and rotates concentrically
- At 1/8 slow motion, the direction is immediately obvious and can be determined from a single recording
- It is clearer than tape attached to the bell housing and safer and more accurate than touching the outer housing

---

## V. Correct Quad X Motor Rotation (Reference Table)

Applicable condition: `yaw_motors_reversed = OFF` (Props-In)

| Motor | Position | Correct direction | ESC setting |
| :--- | :--- | :--- | :--- |
| **M1** | Rear right | **CW** | Normal |
| **M2** | Front right | **CCW** | Reversed |
| **M3** | Rear left | **CCW** | Reversed |
| **M4** | Front left | **CW** | Normal |

**Rule: opposite motors rotate the same way; adjacent motors rotate in opposite directions.**

```
        Nose
   M4(CW)  M2(CCW)
   M3(CCW) M1(CW)
        Tail
```

---

## VI. Repair Actions

1. In ESC Configurator, change the **Direction setting for motor 3** (Normal ↔ Reversed).
2. ⚠️ **The propeller must also be changed**: because the motor's physical rotation changed, the location that previously used a normal propeller for CW rotation must now use an **R propeller**.
3. After installing the propeller, apply 20% throttle and place a hand **above** the propeller to verify that it blows upward.
4. Test-fly again.

---

## VII. Four Lessons Learned (Avoid the Detours Next Time)

### ① When a new motor arrives, verify all four rotation directions first

Cheap 1103-class motors are often shipped with **all four motors rotating the same direction**, rather than the 2 clockwise/2 counterclockwise configuration required by a Quad X.
They may reverse once installed, but this is completely invisible from the outside.

### ② "Correct ESC setting" ≠ "correct physical rotation"

Normal/Reversed in ESC Configurator only defines the **drive direction**.
The motor's plug phase order or internal winding direction may be reversed in a new motor. Physical testing is mandatory.

### ③ Do not be misled by the flight controller's apparent self-correction

A wildly spinning, screeching motor on one side does **not** mean that side is faulty.
**On the contrary, that is a healthy motor being driven hard by the flight controller.** The defective side is often quiet.

### ④ ESC Power Rating is an independent pitfall

The Mobula8 (X12 AIO, 1–2S board) must use **2S+**.
Using 1S causes thermal protection to engage early and limits output, producing the appearance of "spinning but without thrust."

---

## VIII. Final Parameter Set

| Parameter | Value |
| :--- | :--- |
| ESC firmware | Bluejay **0.19** · target **Z-H-30** |
| **Power Rating** | ⭐ **2S+** |
| Min Startup Power | **1100** |
| Max Startup Power | **1200** |
| Motor Timing | **22.5° (MediumHigh)** |
| Demag Compensation | **Low** |
| RPM Power Protection | **9x** |
| Temperature Protection | **140 °C** |
| Brake on stop | Disabled (unchecked) |
| Beacon Delay | 10 minutes |
| `yaw_motors_reversed` | **OFF** (Props-In) |
| Status | ✅ **Flyable** |

Except for Power Rating, Startup Power, and RPM Protection, the settings above follow Happymodel's official recommendations.

---

## IX. Happymodel Official Recommendation Comparison (Reference)

| Parameter | Official recommendation | Current aircraft |
| :--- | :--- | :--- |
| Min Startup Power | 1100 | ✅ 1100 |
| Max Startup Power | 1200 | ✅ 1200 |
| Motor Timing | 22.5° MediumHigh | ✅ 22.5° |
| Demag Compensation | Low | ✅ Low |
| RPM Power Protection | 9x | ✅ 9x |
| Temperature Protection | 140 °C | ✅ 140 °C |
| ESC Power Rating | 2S+ (1–2S board) | ✅ 2S+ |

> Official note: "With Bluejay + 48 kHz, startup power should be set to 1100/1200."
> Community warning: Setting startup power too high can **significantly increase the risk of burning out the ESC or motor** and should not be changed arbitrarily.



### Scenario 5 — The Aircraft Will Flip or Crash Immediately After Takeoff

The problem follows the motor → the fault is in the motor itself, and moving it to another position will still produce downward thrust.

Swap **any 2 of the motor's 3 wires** (desolder/rewire or reconnect the plug)
        ↓
The rotation direction reverses immediately → it matches the other three motors ✅

A reversed motor producing downward thrust → the aircraft will flip or crash immediately after takeoff
→ Do not fly before it is fixed (remove the propellers and test the rotation direction)





