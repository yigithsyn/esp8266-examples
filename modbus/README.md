# ESP8266 Modbus RTU Master

This PlatformIO project polls one holding register from a Modbus RTU slave over
an RS-485 transceiver.

This project is part of the [esp8266-examples](../README.md) collection.

## Default settings

- Slave address: `1`
- Function: Read Holding Registers (function code 03)
- Register address: `0` (Modbus protocol addresses are zero-based)
- Serial format: `9600` baud, `8N1`
- Poll interval: `1` second
- Software UART: ESP8266 GPIO12 (D6) RX and GPIO13 (D7) TX
- RS-485 DE and /RE tied together: GPIO4 (D2)
- Debug output: hardware UART at `115200` baud

Update the constants at the top of `src/main.cpp` to match the slave device.
Connect ESP8266 TX to the transceiver DI, RX to RO, and connect DE and /RE
together to the configured direction pin. Connect A-to-A, B-to-B, and share
ground between the devices. Use a suitable 3.3 V-compatible RS-485 transceiver.

## Build and upload

Build and upload with PlatformIO (the `ModbusMaster` library dependency is
installed automatically from `platformio.ini`):

```sh
pio run --target upload
pio device monitor --baud 115200
```

Open the serial monitor at `115200` baud to see each register value or a
Modbus error code.
