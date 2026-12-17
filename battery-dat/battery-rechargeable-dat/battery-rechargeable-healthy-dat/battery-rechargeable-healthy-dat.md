


# battery-rechargeable-healthy-dat



- [[battery-rechargeable-dat]] - [[battery-rechargeable-app-dat]] - [[battery-rechargeable-storage-dat]] - [[battery-rechargeable-healthy-dat]] 


| 检查     | 做法                     | 判读                       |
| -------- | ------------------------ | -------------------------- |
| 充进多少 | 充完看 charger 的 mAh    | 少于 150 → 容量衰减        |
| 电压回弹 | 降落 30 秒后量电压       | 3.3 V 弹回 3.7 V+ → 内阻大 |
| 内阻     | ToolkitRC M7 有 IR 显示  | 好电池约 <50 mΩ            |
| 4 块对比 | 都 1:16 还是只有一块？   | 都一样 → 整批老化          |
| 桨/电机  | 手转桨是否顺、有无沙沙声 | 有异响 → 轴承/桨           |
| VTX 档位 | OSD 看是不是 400         | 室内改 25 mW 再飞          |
| 充电档位 | 是不是 LiHV 4.35 V       | 若不是 → 改 HV             |


## ref 