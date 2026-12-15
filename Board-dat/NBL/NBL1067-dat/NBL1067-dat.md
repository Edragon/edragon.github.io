# NBL1067-dat.md

## Info

[product url - Bluetooth Audio Embedded Board, 1743NRZ](https://www.electrodragon.com/product/bluetooth-audio-embedded-board-update-later/)

### Board Map, Dimension, Pins, chip info, Use Guide, Setup Jumper, etc.


This stereo Bluetooth audio module has a simple built-in antenna and supports a 3.7 V to 5 V supply. It can be added to an ordinary amplifier or powered speaker to provide Bluetooth audio input.

The 7-pin output connector has a 2.54 mm pin spacing. Its pins are:
- Positive supply voltage
- Ground
- Left audio channel
- Right audio channel
- Mute
- LED status indicator
- Reserved pin

![](2026-12-15-18-24-58.png)

25Q80 ADG2845-31B 

For the LED status output, connect an LED in series with a 100 Ω resistor to ground. The LED flashes quickly while Bluetooth is disconnected and slowly while Bluetooth is connected.

Dimensions: 30 mm × 20 mm × 3 mm.

### Can I power it with a 3.7 V rechargeable lithium battery？

Yes. Remove the diode between the board's positive supply and the battery connection, then replace it with a 0 Ω resistor (wire jumper).

### How do I reduce a high-frequency or square-wave noise in the background if the power supply is already filtered？

Connect capacitors at the battery supply and at the left and right audio outputs. This can remove about 80% of the noise, but it cannot always eliminate all of it because the noise may come from the Bluetooth chip itself.

### How do I connect this module？

Check the function of each pin, then identify the corresponding audio pads on the amplifier or speaker board to which it should be connected.

### What are the supplied capacitors for？

They are normally connected across the left and right audio outputs. You may not need to use them if the amplifier board already has input capacitors or no filtering problem is present.

### Can my phone display the Bluetooth module's battery level？

It depends on the phone and Bluetooth connection. Some phones display the battery level. When the battery is low, some phones may also show repeated warnings and may later disconnect or shut down the board.

### Where should I connect the speaker's negative terminal？

It depends on the amplifier. With a D-class amplifier, the two speaker terminals are not both referenced to ground. Connect the speaker's positive and negative terminals to the amplifier's two output terminals.

### Can this board drive headphones directly？

Low-resistance dynamic headphones may work, but avoid noise by keeping the wiring and power supply clean. The board is not suitable for a high-power speaker or amplifier.

### Can it drive a 4 Ω, 3 W speaker？

Probably not. This board only provides Bluetooth audio and does not contain a speaker amplifier circuit. It is mainly intended for low-resistance headphone loads.

### How should the capacitors and resistor be connected？

The capacitors are not always necessary. Add them at the left and right audio outputs if the amplifier board has no input capacitors or the audio signal has power-supply noise. The 100 Ω resistor is used in series with the LED status indicator.



## Applications, category, tags, etc. 





## Demo Code and Video





## ref 

- [[NBL1067]] 

- [legacy wiki page ](https://www.electrodragon.com/w/1743NRZ)




