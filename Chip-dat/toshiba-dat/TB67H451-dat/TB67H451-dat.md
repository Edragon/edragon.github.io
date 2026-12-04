

# TB67H451-dat.md

- [[toshiba-dat]] - [[TB67H450-dat]] - [[TB67H451-dat]] 

TB67H451FNG and TB67H450FNG (as well as their updated `AFNG` revisions) are **identical in pinout, package, and electrical ratings**, making them direct pin-to-pin drop-in replacements.

The **only difference** between the two is how they behave after triggering **Overcurrent Detection (ISD)**:

* **TB67H450 (Latch Type):** Once an overcurrent event shuts down the outputs, the driver stays **latched off**. You must either cycle the power (`VM`) or put the chip into standby mode (`IN1 = LOW` and `IN2 = LOW` for at least **1.5 ms**) to clear the fault and resume operation.
* **TB67H451 (Auto-Return Type):** After an overcurrent shutdown, the chip waits for a fixed internal recovery period and **automatically retries** turning the outputs back on without needing a power cycle or standby reset signal.





## ref 

