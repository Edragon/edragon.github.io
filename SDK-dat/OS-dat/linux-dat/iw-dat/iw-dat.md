



# iw-dat

- [[linux-dat]] - [[iw-dat]]



## tests 


test 1 

root@openipc-hi3516ev200:~# iw dev wlan0 info                  #  channel  161type monitor

    Interface wlan0
    ifindex 3
    wdev 0x1
    addr fc:23:cd:17:6c:0a
    type monitor
    wiphy 0
    channel 161 (5805 MHz), width: 20 MHz (no HT), center1: 5805 MHz
    txpower 7.00 dBm



## info 

`iw dev` is a Linux command (from the `iw` wireless configuration utility, built on `nl80211`) that **lists wireless network interfaces and shows their current configuration or state**.

### Common Forms

* **`iw dev`** — Lists all wireless interfaces (e.g., `wlan0`) grouped under their physical radios (`phy#0`), along with interface type, MAC address, channel/frequency, and TX power.
* **`iw dev <interface> info`** — Shows detailed status for one interface (SSID, channel, frequency, TX power, mode).
* **`iw dev <interface> link`** — Shows the current connection details (associated AP BSSID, SSID, frequency, signal strength in dBm, RX/TX bitrates).
* **`iw dev <interface> scan`** — Triggers/displays a Wi-Fi network scan (often requires `sudo` and may fail or be throttled if the interface is busy/managed by NetworkManager).
* **`iw dev <interface> set type <mode>`** — Changes the operating mode (for example, `managed`, `monitor`, or `AP`; usually requires bringing the interface down first).

### Quick Example

```bash
iw dev
iw dev wlan0 link

```

### Related Notes

* It replaces the legacy `iwconfig` command from `wireless-tools` for modern `mac80211` drivers.
* If `iw` isn't installed, it is typically provided by the `iw` package (for example, `apt install iw` on Debian/Ubuntu).
* For IP addresses, routing, and link UP/DOWN state, pair it with `ip addr` or `ip link`.

## ref 