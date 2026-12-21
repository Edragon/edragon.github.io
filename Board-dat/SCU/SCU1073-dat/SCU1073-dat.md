# SCU1073-dat

- [[atomizer-dat]] - [[SCU1073-dat]]




## Features

- level safety protection

- watch the demo video, pay attention to the pad side direction





微孔雾化片，

## specs 雾化片具体参数
型号：20mm-113KHz
雾化量：≥70cc/hrs
工作电压：DC3.7V-12V（常用DC5V）USB
谐振頻率(Fr):Fr=113±5KHz
静态电容(C0):C0=3000±15%
机械品质因数(Qm):Qm=800 min.
介质损耗(tanδ):tanδ=0.5% max

额定功率(W):2.5W (Normal use 1.5W)
微孔雾化片主要应用于各类医疗微量雾化，USB加湿器，香水雾化器，香薰雾化器，汽车配件，精油雾化器，各类无棉芯加湿器，美容类的各类雾化装置.

医疗雾化片特点： 

1、孔径小，喷雾颗粒细，不湿桌面

2、耐腐蚀，耐酸碱 

3、不易堵塞

4、圆环形型状、中间喷雾，质量稳定 

5、高转换效率，雾化量大，雾化高度高， 

6、使用寿命长，容易更换


## Pin definitions (for the chip only )

Vws = Withstand voltage value (V)

| Pin No. | Pin name | Vws | Function description               |
| ------- | -------- | --- | ---------------------------------- |
| 1       | R        | -   | Oscillating resistance (note1)     |
| 2       | R        | -   | Supply voltage monitoring resistor |
| 3       | GND      | -   | Power ground                       |
| 4       | GND      | -   | Power ground                       |
| 5       | VIN      | -   | Input                              |
| 6       | LED      | -   | indicator light                    |
| 7       | VDD      | 5   | power supply                       |
| 8       | N/F      | 5   | Water level monitoring (note2)     |

- note1 = main source of deviation, resistor accuracy is 1%
- note2 = be careful not to come into contact with high-pressure parts

## Design Note

- Note: The resistor in series between pin 1 and pin 2 can be used for frequency adjustment. Since the layout of the PCB may cause overall frequency deviation, the frequency can be modified to the operating frequency of 108KHz by modifying its resistance value.
- Since the chip operating frequency requires high precision, the stability and consistency of the input voltage must be ensured.
- Changes in the power supply voltage will cause changes in the chip's operating frequency, thereby affecting the working effect of the atomizer.
- The frequency error of the chip mainly comes from the oscillation resistor, so try to use a resistor with a precision of 1% to reduce the frequency deviation.
- And when laying out the board, the oscillation resistors should be laid out strictly according to the anti-interference drawing method. The resistors should be placed as close to the pins of the chip as possible to reduce the resistance brought by the PCB board and the frequency changes caused by environmental interference.



## beware! 

- double check water bar is fully wet, otherwise the water can not be transferred to the end

## Danger!

The water level monitoring feet are not resistant to high pressure and there is no risk when placed in the water normally.
Do not directly contact the water level monitoring pin with high-voltage circuit parts such as the atomizer sheet.




## demo video 

https://t.me/electrodragon3/415

## ref

- [[SCU1073]]
