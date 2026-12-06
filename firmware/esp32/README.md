
# ESP32 Firmware

## 1. Overview

This directory contains the ESP32 firmware
for the Smart Agriculture automatic irrigation system.

The ESP32 functions as the main hardware controller
responsible for reading sensor data and controlling
the water pump.

## 2. Hardware Components

- ESP32 Development Board
- Capacitive Soil Moisture Sensor
- DHT11 Temperature and Humidity Sensor
- Relay Module
- Mini Water Pump

## 3. Hardware Responsibilities

1. Read soil moisture measurements.
2. Read air temperature.
3. Read relative humidity.
4. Send sensor data to the laptop through USB Serial.
5. Receive irrigation commands from the Python program.
6. Control the water pump through the relay.

## 4. Planned Pin Configuration

| Component | ESP32 GPIO |
|---|---|
| Soil Moisture AO | GPIO 34 |
| DHT11 DATA | GPIO 4 |
| Relay IN | GPIO 26 |

Note: Pin assignments are provisional and
must be verified against the actual hardware.

## 5. Serial Communication

Baud Rate: 115200

Data Format: JSON

Example:

```json
{
  "soil_raw": 2400,
  "soil_moisture": 40.0,
  "temperature": 30.0,
  "humidity": 65.0
}
```

## 6. Irrigation Commands

The ESP32 receives commands from the Python system:

- PUMP_ON
- PUMP_OFF

## 7. Safety Mechanisms

- Maximum pump operating duration.
- Communication timeout protection.
- Pump OFF during system initialization.
- Sensor reading validation.

## 8. Development Status

Current Status: Firmware Documentation Created.

Sensor calibration, firmware implementation,
and hardware testing are pending.
