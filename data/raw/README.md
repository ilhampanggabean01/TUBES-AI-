
# RAW SENSOR DATA

## 1. Overview

This directory stores raw sensor data collected
from the Smart Agriculture irrigation system.

The data is collected using ESP32 and environmental
sensors before being processed for Machine Learning.

## 2. Data Sources

- ESP32 Development Board
- Capacitive Soil Moisture Sensor
- DHT11 Temperature and Humidity Sensor

## 3. Dataset Variables

| Variable | Description |
|---|---|
| timestamp | Data collection date and time |
| session_id | Data collection session identifier |
| soil_raw | Original ADC sensor reading |
| soil_moisture | Calibrated soil moisture index (%) |
| temperature | Air temperature (Celsius) |
| humidity | Relative air humidity (%) |
| label | Plant water requirement category |

## 4. Classification Labels

The dataset will use the following labels:

- BUTUH_AIR
- TIDAK_BUTUH_AIR
- TRANSISI
- UNLABELED

Only validated BUTUH_AIR and TIDAK_BUTUH_AIR
records will be used for binary model training.

TRANSISI and UNLABELED records will be retained
for documentation but excluded from binary training.

## 5. Data Collection Procedure

1. Read sensor measurements using ESP32.
2. Record soil moisture readings.
3. Record temperature and humidity.
4. Assign a session identifier.
5. Validate sensor readings.
6. Assign labels based on the approved
   plant-specific observation protocol.

## 6. Data Integrity

Raw sensor data must remain unchanged
after collection.

Data cleaning, transformation, and feature
preparation must be performed in the
data/processed directory.

## 7. File Naming Convention

Example:

sensor_data_2026-12-07.csv

## 8. Development Status

Current Status: Raw Data Directory Created.

Actual sensor data collection has not yet
been completed.
