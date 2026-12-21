
# fan-dat





- [[heatsink-dat]] - [[heat-dissipation-dat]] - [[fan-dat]] - [[thermal-dat]]

- [[motor-fan-ducted-dat]] - [[motor-dat]] - [[fan-dat]] - [[FPV-whoop-cine-dat]]

- [[fan-driver-dat]] 



## board 

- [[PMP1003-dat]] - [[PMP1005-dat]] - [[fan-dat]] 


## specs 

| 风扇尺寸 | 风扇边长 | 对角孔距 | 平行孔距 |
| -------- | -------- | -------- | -------- |
| 14cm     | 14cm     | 17.7cm   | 12.5cm   |
| 12cm     | 12cm     | 15cm     | 10.5cm   |
| 9cm      | 9cm      | 11.7cm   | 8.2cm    |
| 8cm      | 8cm      | 10.1cm   | 7.2cm    |
| 7cm      | 7cm      | 8.6cm    | 6.1cm    |
| 6cm      | 6cm      | 7.1cm    | 5.1cm    |
| 5cm      | 5cm      | 5.7cm    | 4.1cm    |
| 4cm      | 4cm      | 4.5cm    | 3.2cm    |

选用风扇要先用尺子里一下孔距（孔距就是两个螺丝孔的距离）

注意：孔距的测量是以俩螺丝孔的中心点为准

- 静音版12V-（功率/安数）0.10A--0.20A；1000转--2200转
- 大风版12V-（功率/安数）0.21A--0.50A；2300转--3500转
- 静音版24V-（功率/安数）0.10--0.20A；1000转--2000转
- 大风版24V-（功率/安数）0.21A--0.40A；2500转--3800转

## tech 

- [[PWM-dat]] - [[LM393-dat]] - [[fan-dat]]


- [[fan-1212-dat]]


## apps 


- [[atomizer-dat]] - [[fan-dat]] - [[pump-dat]] - [[HVAC-dat]]




- [[hot-air-station-dat]]

- [[humidifier-dat]] - [[SOCMCU-dat]] - [[SC92F722-dat]] - [[fan-dat]] - [[CONN-dat]]

- [[fan-PC-RGB-dat]]

- [[fan-cross-flow-dat]]



## small fan control 

- [[RPI-CM4-expansion-board-dat]]

- [[microchip-dat]]



### Summary of PC Case Fan Types Based on Wiring

- **2-Pin Fans**: Fixed-speed fans without monitoring or control features. Used in basic or low-cooling scenarios and is the most affordable option.

![](2024-11-13-15-25-47.webp)

![](2024-11-13-15-29-22.webp)

- **3-Pin Fans**: Basic control via voltage adjustment; supports speed monitoring but lacks precise control. Cost-effective, suitable for budget setups.
  
- **4-Pin Fans**: Includes PWM for precise speed control; widely supported by modern motherboards, allowing automatic speed adjustments based on temperature.

- **6-Pin and Multi-Pin Fans**: Found in high-end or RGB fans; includes additional lines for RGB control and advanced synchronization. Requires special connectors or RGB-compatible motherboards.

This summary highlights the key differences in functionality and application based on fan wiring types.

## FAN 3007 

![](2025-08-07-13-20-45.webp)


## order 

- https://www.electrodragon.com/product/dc-brushless-fan-50x50x10mm/


- [[MPC1108-dat]]



## Inspect Control Circuitry

- Fan Speed Controller (if applicable): If the fan uses a speed controller or PWM signal, ensure that the controller is functioning and providing a signal to the fan.
- Transistors or MOSFETs: Check for faulty transistors or MOSFETs in the control circuit using a multimeter.
- Check Capacitors: Inspect capacitors in the control circuit for bulging or leakage, as they might need replacement.


## failed blade 


### Stuck or Jammed Bearings

Symptom: The fan requires manual assistance to start and might run slower than usual.

Solution:
- Remove the fan from its mount and inspect the bearings for dust or debris.
- Clean the bearings and apply a small amount of lubricant, such as machine oil or WD-40.
- Check for signs of wear or damage to the shaft or bearings. Replace them if necessary.

### Insufficient Startup Torque

Symptom: The motor doesn’t generate enough force to overcome initial resistance.

Causes:
- Low input voltage.
- Damaged or worn-out motor windings.

Solution:
- Verify the power supply voltage matches the fan's specifications.
- Test the motor windings' resistance using a multimeter. Replace the motor if the resistance is out of range.

### Weak or Failing Capacitor

Symptom: The fan only starts when blades are pushed, especially in capacitor-start motors.

Solution:
- Locate the capacitor on the fan's circuit board.
- Use a multimeter with a capacitance setting to test the capacitor.
- Replace the capacitor if it shows low or no capacitance.

### Faulty Driver Circuit or PWM Signal

Symptom: The fan struggles to start, especially in speed-controlled or brushless DC fans.

Solution:
- Inspect the control circuit for damage (e.g., transistors, MOSFETs, or ICs).
- If a pulse-width modulation (PWM) signal controls the fan, ensure the signal is present and within the correct range.
- Bypass the control circuit and directly connect the fan to a power source to see if it runs without assistance.




## build 

SCH 1 

![](2026-09-05-14-34-55.webp)


## ref 

- [[BOM-dat]]