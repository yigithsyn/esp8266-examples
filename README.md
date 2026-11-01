# ESP8266 Examples

A collection of small example projects for Espressif microcontrollers, built
with different toolchains (Arduino IDE, PlatformIO, and ESP-IDF).

## Examples

| Project | Toolchain | Target | Description |
| ------- | --------- | ------ | ----------- |
| [blink-arduino](./blink-arduino) | Arduino IDE | ESP8266 | Blinks the on-board LED using the classic Arduino `Blink` sketch. See [blink-arduino/README.md](./blink-arduino/README.md). |
| [blink-patformio](./blink-patformio) | PlatformIO (Arduino framework) | ESP8266 (ESP-12E) | Same blink example, structured as a PlatformIO project. See [blink-patformio/README.md](./blink-patformio/README.md). |
| [modbus](./modbus) | PlatformIO (Arduino framework) | ESP8266 (ESP-12E) | Modbus RTU master that polls a holding register over an RS-485 transceiver. See [modbus/README.md](./modbus/README.md). |
| [hello_world](./hello_world) | ESP-IDF (CMake) | ESP32 family | FreeRTOS "Hello World" that prints chip info and restarts. See [hello_world/README.md](./hello_world/README.md). |

## Getting started

### Arduino IDE projects

1. Install the [Arduino IDE](https://www.arduino.cc/en/software) and add the
   [ESP8266 board support package](https://github.com/esp8266/Arduino#installing-with-boards-manager).
2. Open the `.ino` sketch (e.g. `blink-arduino/Blink.ino`).
3. Select your ESP8266 board and serial port, then upload.

### PlatformIO projects

1. Install [PlatformIO](https://platformio.org/) (CLI or VS Code extension).
2. Open the project folder (e.g. `blink-patformio` or `modbus`).
3. Build and upload:

   ```sh
   pio run --target upload
   pio device monitor
   ```

   Library dependencies declared in `platformio.ini` are installed
   automatically.

### ESP-IDF projects

1. Install [ESP-IDF](https://docs.espressif.com/projects/esp-idf/en/stable/get-started/index.html).
2. From the project folder (e.g. `hello_world`):

   ```sh
   idf.py set-target esp32
   idf.py -p PORT flash monitor
   ```

## Repository layout

```
├── blink-arduino/      Arduino IDE blink sketch
├── blink-patformio/    PlatformIO blink project
├── hello_world/        ESP-IDF hello world project
├── modbus/             PlatformIO Modbus RTU master project
└── README.md           This file
```
