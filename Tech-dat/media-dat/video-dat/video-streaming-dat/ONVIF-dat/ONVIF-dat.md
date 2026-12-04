


# ONVIF-dat

- [[video-streaming-dat]] - [[interface-dat]] - [[RTSP-dat]] - [[onvif-dat]]



Generic mobile apps that support the **ONVIF** protocol on Android and iOS include:


### onvier app 


discovered devices: 1 

![](2026-12-04-21-16-20.png)


### 1. Android Apps

- [[onvier-dat]] - [[streamshow-dat]]

- [[vendor-protocols-dat]] - [[interface-dat]] - [[RSTP-dat]] - [[onvif-dat]]

![](2026-12-04-21-13-08.png)

- [[video-streaming-dat]] - [[interface-dat]] - [[RSTP-dat]] - [[onvif-dat]]

![](2026-12-04-21-13-22.png)


- [[xiongmai-dat]] - [[camera-IP-dat]] - [[IVG-G4H-dat]]


* **ONVIF IP Camera Monitor (Onvifer)**
* **Features:** One of the most reliable generic ONVIF clients. Supports automatic LAN discovery, main/sub-stream switching, PTZ (pan/tilt/zoom) control, snapshots/local recording, and two-way audio (depending on camera compatibility). Works well with generic and XMeye-based cameras.


* **tinyCam Monitor (FREE / PRO)**
* **Features:** Feature-rich surveillance viewer supporting both **ONVIF** and **RTSP**. Offers multi-camera grid layouts, background monitoring, motion detection alerts, local/cloud recording, and a built-in web server.


* **IP Cam Viewer (Basic / Pro)**
* **Features:** Long-standing multi-protocol app supporting ONVIF alongside hundreds of vendor-specific templates, multi-view grids, and PTZ controls.



---

### 2. iOS (iPhone / iPad) Apps

* **IPCams**
* **Features:** Clean, modern interface with ONVIF auto-discovery and manual RTSP input, multi-camera grid views, background audio, and Apple Watch support (basic features are free; multi-cam unlocks require an in-app purchase).


* **IP Camera Viewer 2**
* **Features:** Supports ONVIF and RTSP streams for viewing multiple cameras across brands with basic PTZ support.


* **VLC for Mobile** *(stream playback only)*
* **Features:** Does not provide full ONVIF discovery or PTZ controls, but if you only need quick live viewing, you can pull the RTSP URL via an ONVIF tool and open it directly in VLC.



---

### 3. Self-Hosted / Smart Home Ecosystem Apps

* **Home Assistant Companion App:** If your camera is already integrated into Home Assistant via ONVIF, you can view live feeds, control PTZ, and receive motion alerts inside one unified app.
* **Frigate (via browser PWA or third-party clients):** Ideal if you already run Frigate for AI object detection and NVR playback.

---

### Practical Tips

* **Best starting picks:** Try **Onvifer** or **tinyCam Monitor** on Android, and **IPCams** on iOS.
* **Check clock sync:** Some cameras with ONVIF authentication enabled will reject logins if the camera's system clock differs significantly from your phone's time. Sync the camera's time or enable NTP in its settings first.
* **Remote viewing security:** Generic ONVIF apps work on your **local network** by default. To view feeds away from home, use a VPN (such as **WireGuard** or **Tailscale**) rather than exposing ports `80`, `554`, or `8899` directly to the public internet.


## ref 