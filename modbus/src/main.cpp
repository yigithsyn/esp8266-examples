#include <Arduino.h>
#include <SoftwareSerial.h>
#include <ModbusMaster.h>

namespace
{
    constexpr uint8_t MODBUS_SLAVE_ID = 1;
    constexpr uint16_t REGISTER_ADDRESS = 0;
    constexpr uint32_t MODBUS_BAUD = 9600;
    constexpr uint32_t POLL_INTERVAL_MS = 1000;

    constexpr uint8_t RS485_RX_PIN = 12;   // GPIO12 / D6
    constexpr uint8_t RS485_TX_PIN = 13;   // GPIO13 / D7
    constexpr uint8_t RS485_DE_RE_PIN = 4; // GPIO4 / D2

    SoftwareSerial rs485Serial(RS485_RX_PIN, RS485_TX_PIN);
    ModbusMaster modbus;
    uint32_t lastPollMs = 0;

    void enableTransmit()
    {
        digitalWrite(RS485_DE_RE_PIN, HIGH);
    }

    void enableReceive()
    {
        digitalWrite(RS485_DE_RE_PIN, LOW);
    }

    void readRegister()
    {
        const uint8_t result = modbus.readHoldingRegisters(REGISTER_ADDRESS, 1);
        if (result == modbus.ku8MBSuccess)
        {
            Serial.printf("Holding register %u: %u\n",
                          REGISTER_ADDRESS,
                          modbus.getResponseBuffer(0));
        }
        else
        {
            Serial.printf("Modbus read failed (error 0x%02X)\n", result);
        }
    }
} // namespace

void setup()
{
    Serial.begin(115200);
    pinMode(LED_BUILTIN, OUTPUT);
    digitalWrite(LED_BUILTIN, HIGH); // ESP8266 built-in LED is active-low
    pinMode(RS485_DE_RE_PIN, OUTPUT);
    enableReceive();

    rs485Serial.begin(MODBUS_BAUD);
    modbus.begin(MODBUS_SLAVE_ID, rs485Serial);
    modbus.preTransmission(enableTransmit);
    modbus.postTransmission(enableReceive);
}

void loop()
{
    digitalWrite(LED_BUILTIN, LOW);
    readRegister();
    delay(200);
    digitalWrite(LED_BUILTIN, HIGH);
    delay(POLL_INTERVAL_MS);
}