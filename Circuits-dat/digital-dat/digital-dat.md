
# digital-dat


- [[digital-dat]] - [[DDS-dat]] - [[PPL-dat]] - [[AD-DDS-dat]] - [[AD-PPL-dat]]


- [[PCM-dat]] - [[I2S-dat]] - [[DAC-dat]] - [[DSP-dat]] - [[audio-dat]] - [[digital-dat]]


- [[AD9850-dat]] - [[DDS-dat]] - [[AD-DDS-dat]] - [[digital-dat]]

- [[Synthesizer-dat]] - [[digital-dat]] - [[AD-DDS-dat]] - [[DDS-dat]] - [[analog-device-dat]]


- [[digital-video-dat]]

- [[USB-dat]] - [[HDMI-dat]]

- [[interface-dat]]

- [[FPGA-dat]] - [[CPLD-dat]] - [[DSP-dat]] - [[LVDS-dat]] - [[CPU-dat]]


- [[WCH-dat]]

- [[digital-analyzer-dat]] - [[logic-analyzer-dat]]



## device 

100 MHz 2GSa/s 12-bit - Digital Storage Oscilloscope - SDS814XHD - SIGLENT

## waveform 

正弦波（SINE）/ 三角波（TRIANGLE）/ 方波（SQUARE）




## differential TX+/TX- RX+/RX-

Differential TX+/TX- and RX+/RX- lines are commonly used in high-reliability, long-distance communication interfaces where noise immunity and signal integrity are important.

| Interface        | Signaling Type | Full/Half Duplex        | Typical Application      |
| ---------------- | -------------- | ----------------------- | ------------------------ |
| [[RS422-dat]]    | Differential   | Full Duplex             | Industrial, Serial       |
| [[RS485-dat]]    | Differential   | Half/Full Duplex        | Multi-drop buses         |
| [[LVDS-dat]]     | Differential   | Usually Uni-directional | High-speed display/video |
| [[CAN-dat]]      | Differential   | Half Duplex             | Automotive/Embedded      |
| [[Ethernet-dat]] | Differential   | Full Duplex             | Networking               |

## single-ended signaling

- [[serial-dat]]


## PPL and DDS 


While both can generate programmable frequencies, the **ADF4351 is a PLL (Phase-Locked Loop) frequency synthesizer**, whereas a **DDS (Direct Digital Synthesizer)** uses a completely different underlying architecture.

### 1. How They Work Under the Hood

* **ADF4351 (PLL Architecture):** Analog high-frequency oscillation locked to a reference. Its core is an integrated **VCO (Voltage-Controlled Oscillator)** whose output is divided and compared against a reference crystal/TCXO via a phase-frequency detector (PFD) and loop filter.
* **DDS Architecture (e.g., AD9833, AD9850, AD9910):** Purely digital synthesis converted to analog. A phase accumulator indexes a sine lookup table (ROM) and feeds a high-speed **DAC** to construct the waveform sample by sample.

### 2. Key Trade-Offs

| Metric | ADF4351 (PLL) | Typical DDS |
| --- | --- | --- |
| **Frequency Range** | Very high (**35 MHz – 4.4 GHz** via dividers/VCO) | Generally lower (DAC Nyquist/clock-limited, typically DC to tens/hundreds of MHz) |
| **Hopping / Settling Speed** | Slower (limited by loop filter lock time) | Very fast (near-instantaneous frequency/phase updates) |
| **Resolution** | Fine (fractional-N steps, typically Hz–kHz depending on modulus) | Ultra-fine (mHz–μHz typical) |
| **Waveforms** | RF sine/square (with harmonics) | Flexible (sine, chirp, arbitrary/modulated waveforms) |
| **Dominant Spurs/Noise** | Phase noise, reference/integer-boundary spurs | DAC quantization noise, images |

### 3. Practical Takeaway

* Use **ADF4351-class PLLs** for **RF/microwave LOs, bench/portable RF sources, and sweepers** up to 4.4 GHz.
* Use **DDS** for **low/IF function generators, rapid phase-continuous chirps, or arbitrary waveforms**.
* **Hybrid option:** Feed a DDS (or fine-stepped reference) into a PLL when you need both GHz-range output and ultra-fine tuning steps.

## ref 

- [[analog-dat]]
