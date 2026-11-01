# Blink (PlatformIO)

Turns the on-board LED on and off every 500 ms — the classic Arduino `Blink`
example, structured as a PlatformIO project targeting the ESP-12E module.

This project is part of the [esp8266-examples](../README.md) collection.

## Requirements

- [PlatformIO](https://platformio.org/) (CLI or VS Code extension)
- An ESP8266 (ESP-12E based) board with an on-board LED (`LED_BUILTIN`), e.g.
  NodeMCU or Wemos D1 mini

## Build and upload

From this folder:

```sh
pio run --target upload
```

The on-board LED should start blinking. Note that on most ESP8266 boards the
built-in LED is active-low, so `HIGH` turns it off and `LOW` turns it on — the
blink pattern is the same either way.

## Folder contents

```
├── platformio.ini     PlatformIO project configuration (board, framework)
├── src/
│   └── Blink.ino      The sketch
├── include/           Project header files (unused)
├── lib/               Project-specific libraries (unused)
├── test/              Unit tests (unused)
└── README.md          This file
```
