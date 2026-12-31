


# bandwidth-dat

- [[bandwidth-dat]] - [[channel-dat]] - [[radio-dat]] - [[frequency-dat]]

- [[SINR-dat]] - [[SNR-dat]] - [[RSSI-dat]] - [[bandwidth-dat]] - [[channel-dat]]


## transmission and bandwidth

### What bandwidth determines

For a given bandwidth, how many bits can be carried is set by the PHY rate (MCS table); what grows with bandwidth is the receiver noise floor.

```text
noise floor = kTB  ->  -174 dBm/Hz + 10 * log(BW)
```

| Bandwidth | Noise floor |
| --------: | ----------: |
|    10 MHz |    -104 dBm |
|    20 MHz |    -101 dBm |
|    40 MHz |     -98 dBm |

In other words: double the bandwidth and the rate doubles, but the receiver's own noise also rises by 3 dB, which makes SNR worse. That is why most 5.8G FPV links run at 20 MHz, and 20 MHz is the standard channel spacing on 5.8G anyway.

### If the bandwidth is changed to 10 MHz

| Item                 | Value                                                                                                                                 |
| :------------------- | :------------------------------------------------------------------------------------------------------------------------------------ |
| PHY rate             | 3.25 Mbps                                                                                                                             |
| Effective throughput | ~1.85 Mbps                                                                                                                            |
| SNR per bit          | +3 dB                                                                                                                                 |
| Video bitrate        | 2048 kbps is already at the ceiling, must drop to ~1 Mbps                                                                             |
| Range                | +41% theoretical                                                                                                                      |
| Constraint           | PixelPilot ground stations only support 20 MHz; 10 MHz needs an SBC or a Linux laptop ground station (hard constraint noted in skill) |

### In one sentence

**Bandwidth = how wide the pipe is (MHz).** 20 MHz carries a 2048 kbps video stream exactly. Narrower (10 MHz) buys +3 dB sensitivity (+41% range) but forces a different ground station. Wider (40 MHz) is faster but raises the noise floor by 3 dB and is less interference-tolerant, so it is not worth it for long range. Channel frequency (`channel=161`) and bandwidth (`20`) are two separate things: the first is where the pipe is dug, the second is how wide it is dug.



## diagram 

### Channel grid and occupied spectrum

5 GHz channels are spaced 20 MHz apart:

| Channel | Frequency |
| ------: | --------: |
|     149 |  5745 MHz |
|     153 |  5765 MHz |
|     157 |  5785 MHz |
|     161 |  5805 MHz |

- `channel=161` + `bandwidth=20` -> the signal occupies **5795-5815 MHz** (5805 ± 10 MHz)
- `bandwidth=40` -> ±20 MHz around the center, e.g. 5785-5825 MHz
- `bandwidth=10` -> occupies 5800-5810 MHz


        |<---------- 20 MHz ---------->|
        5795         5805          5815   MHz
                       ^
        center frequency (channel 161)


### Notes

- The 52 OFDM subcarriers inside 20 MHz fill this span, with slight roll-off at the edges; the center frequency itself never drifts — not with temperature change, not with long run times.
- Only two operations really "change the frequency" (this is not drift):
  - editing the `channel` value
  - picking another channel when the top of the 5.8G band (5825-5850 MHz) is limited by the band edge
- Do not remember channel 161 as "the 5.8G frequency": 20 MHz occupies the whole 5795-5815 MHz span. If another strong signal sits nearby (a strong interferer also on 161, or a device on the adjacent channel 165), the two overlay directly and interfere with you. Before choosing a channel, verify the spectrum is clean first with `iw dev wlan0 survey` or a spectrum analyzer.





## ref 