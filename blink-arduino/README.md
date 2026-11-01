# Blink (Arduino IDE)

Turns the on-board LED on and off every 500 ms using the classic Arduino
`Blink` sketch.

This project is part of the [esp8266-examples](../README.md) collection.

## Requirements

- [Arduino IDE](https://www.arduino.cc/en/software)
- [ESP8266 board support package](https://github.com/esp8266/Arduino#installing-with-boards-manager)
- An ESP8266 board with an on-board LED (`LED_BUILTIN`), e.g. NodeMCU or
  Wemos D1 mini

## How to use

1. Open `Blink.ino` in the Arduino IDE.
2. Select your ESP8266 board under **Tools > Board** and the correct serial
   port under **Tools > Port**.
3. Click **Upload**.

The on-board LED should start blinking. Note that on most ESP8266 boards the
built-in LED is active-low, so `HIGH` turns it off and `LOW` turns it on — the
blink pattern is the same either way.

## Folder contents

```
├── Blink.ino      The sketch
├── Blink.txt      Short description shown by the Arduino IDE examples menu
└── README.md      This file
```
