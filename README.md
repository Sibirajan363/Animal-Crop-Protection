# Animal Crop Protection

An Arduino Nano-based animal detection prototype designed to help protect agricultural fields from animal movement at night.

## Project overview

The prototype uses a PIR (Passive Infrared) motion sensor to detect movement. When motion is detected, the Arduino Nano switches on an LED as a visual alert.

## Components

- Arduino Nano
- PIR motion sensor
- LED
- 220-ohm resistor
- Breadboard and jumper wires
- USB cable and suitable power source

## Wiring

| Component | Arduino Nano connection |
|---|---|
| PIR VCC | 5V |
| PIR GND | GND |
| PIR OUT | D6 |
| LED anode (+) | D7 through a 220-ohm resistor |
| LED cathode (-) | GND |

## How it works

1. Power the Arduino Nano.
2. Allow the PIR sensor approximately 30–60 seconds to stabilize.
3. The Arduino reads the PIR sensor output on digital pin D6.
4. When motion is detected (HIGH), the LED on D7 turns on.
5. When no motion is detected (LOW), the LED turns off.

## Uploading the code

1. Open `Arduino_Animal_Detection.ino` in Arduino IDE.
2. Select **Arduino Nano** under Tools → Board.
3. Select the correct processor and port for your board.
4. Upload the sketch.
5. Open Serial Monitor at **9600 baud** to view status messages.

## Project photos

Add your prototype photos to the `Project_Photos/` folder. This folder contains a `.gitkeep` placeholder so GitHub includes it before photos are added.

## Notes

- This is a basic educational prototype, not a guaranteed wildlife deterrent.
- Test the sensor and wiring safely before field use.
- The current sketch uses an LED as the alert output. A buzzer or other alert can be added in a future version.
