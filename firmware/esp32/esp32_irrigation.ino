
#include <DHT.h>

// =====================================
// 1. PIN CONFIGURATION
// =====================================

#define SOIL_PIN 34
#define DHT_PIN 4
#define RELAY_PIN 26

#define DHT_TYPE DHT11

DHT dht(DHT_PIN, DHT_TYPE);

// =====================================
// 2. SENSOR CALIBRATION
// =====================================

// Ganti setelah kalibrasi sensor selesai.
// Jangan gunakan nilai contoh secara sembarangan.

const int DRY_ADC = -1;
const int WET_ADC = -1;

// Sesuaikan dengan tipe relay.
// Banyak modul relay menggunakan Active LOW.
const bool RELAY_ACTIVE_LOW = true;

// =====================================
// 3. SYSTEM CONFIGURATION
// =====================================

const unsigned long SAMPLE_INTERVAL = 2500;
const unsigned long MAX_PUMP_MS = 5000;
const unsigned long COMM_TIMEOUT_MS = 10000;
const unsigned long LOCKOUT_MS = 60000;

unsigned long lastSample = 0;
unsigned long lastCommandAt = 0;
unsigned long pumpStart = 0;
unsigned long lockoutUntil = 0;

bool pumpActive = false;
bool latestSensorValid = false;

// =====================================
// 4. SOIL MOISTURE CALIBRATION
// =====================================

bool calibrationReady() {
  return DRY_ADC >= 0 &&
         WET_ADC >= 0 &&
         DRY_ADC != WET_ADC;
}

float calculateMoisture(int raw) {

  if (!calibrationReady()) {
    return -1.0;
  }

  float moisture =
    100.0 * (raw - DRY_ADC) /
    (float)(WET_ADC - DRY_ADC);

  return constrain(moisture, 0.0, 100.0);
}

// =====================================
// 5. RELAY CONTROL
// =====================================

void setPump(bool state) {

  if (RELAY_ACTIVE_LOW) {
    digitalWrite(
      RELAY_PIN,
      state ? LOW : HIGH
    );
  } else {
    digitalWrite(
      RELAY_PIN,
      state ? HIGH : LOW
    );
  }
}

void stopPump(bool applyLockout) {

  if (pumpActive) {

    setPump(false);
    pumpActive = false;

    if (applyLockout) {
      lockoutUntil = millis() + LOCKOUT_MS;
    }

    Serial.println("PUMP_STOPPED");
  }
}

// =====================================
// 6. SERIAL COMMAND
// =====================================

void processCommand() {

  if (Serial.available() > 0) {

    String command =
      Serial.readStringUntil('\n');

    command.trim();

    if (command == "PUMP_ON") {

      lastCommandAt = millis();

      bool lockoutFinished =
        (int32_t)(millis() - lockoutUntil) >= 0;

      if (
        !pumpActive &&
        latestSensorValid &&
        lockoutFinished
      ) {

        setPump(true);

        pumpActive = true;
        pumpStart = millis();

        Serial.println("PUMP_STARTED");
      }

    }

    else if (command == "PUMP_OFF") {

      lastCommandAt = millis();

      stopPump(true);
    }
  }
}

// =====================================
// 7. SENSOR READING
// =====================================

void readSensors() {

  int soilRaw = analogRead(SOIL_PIN);

  float soilMoisture =
    calculateMoisture(soilRaw);

  float temperature =
    dht.readTemperature();

  float humidity =
    dht.readHumidity();

  bool dhtValid =
    !isnan(temperature) &&
    !isnan(humidity) &&
    temperature >= 0 &&
    temperature <= 60 &&
    humidity >= 0 &&
    humidity <= 100;

  latestSensorValid =
    calibrationReady() && dhtValid;

  if (!latestSensorValid && pumpActive) {
    stopPump(true);
  }

  if (!dhtValid) {
    temperature = -1.0;
    humidity = -1.0;
  }

  Serial.print("{\"soil_raw\":");
  Serial.print(soilRaw);

  Serial.print(",\"soil_moisture\":");
  Serial.print(soilMoisture, 1);

  Serial.print(",\"temperature\":");
  Serial.print(temperature, 1);

  Serial.print(",\"humidity\":");
  Serial.print(humidity, 1);

  Serial.println("}");
}

// =====================================
// 8. SETUP
// =====================================

void setup() {

  Serial.begin(115200);
  Serial.setTimeout(50);

  analogReadResolution(12);

  pinMode(RELAY_PIN, OUTPUT);

  // Pastikan pompa mati saat startup
  setPump(false);

  dht.begin();

  lastCommandAt = millis();

  Serial.println("SMART AGRICULTURE READY");
}

// =====================================
// 9. MAIN LOOP
// =====================================

void loop() {

  processCommand();

  unsigned long now = millis();

  // Maximum pump duration
  if (
    pumpActive &&
    now - pumpStart >= MAX_PUMP_MS
  ) {

    stopPump(true);
  }

  // Communication timeout
  if (
    pumpActive &&
    now - lastCommandAt >= COMM_TIMEOUT_MS
  ) {

    stopPump(true);
  }

  // Periodic sensor reading
  if (
    now - lastSample >= SAMPLE_INTERVAL
  ) {

    lastSample = now;

    readSensors();
  }
}
