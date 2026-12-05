#include <Wire.h>

// LM75A address: 1001 A2 A1 A0
// A0, A1, A2 tied to GND -> 0x48
// Change this if any address pins are pulled HIGH:
// 0x49 (A0), 0x4A (A1), 0x4B (A0+A1), ... 0x4F
constexpr uint8_t LM75A_ADDRESS = 0x48;
constexpr uint8_t LM75_TEMP_REG = 0x00;

bool readLM75Temperature(float &temperatureC) {
  Wire.beginTransmission(LM75A_ADDRESS);
  Wire.write(LM75_TEMP_REG);
  if (Wire.endTransmission(false) != 0) {
    return false;
  }

  if (Wire.requestFrom((int)LM75A_ADDRESS, 2) != 2) {
    return false;
  }

  const uint8_t msb = Wire.read();
  const uint8_t lsb = Wire.read();

  // TI LM75A uses a 9-bit temperature result.
  // The 9 data bits are in the upper 9 bits of the 16-bit register.
  int16_t raw = ((int16_t)msb << 8) | lsb;
  raw >>= 7;

  temperatureC = raw * 0.5f;
  return true;
}

void setup() {
  Serial.begin(115200);
  while (!Serial && millis() < 3000) {
  }

  Wire.begin();
  Wire.setClock(400000);

  Serial.println("LM75A temperature test");
  Serial.print("I2C address: 0x");
  Serial.println(LM75A_ADDRESS, HEX);
}

void loop() {
  float temperatureC;

  if (readLM75Temperature(temperatureC)) {
    Serial.print("Temperature: ");
    Serial.print(temperatureC, 1);
    Serial.println(" C");
  } else {
    Serial.print("LM75A read error. Check SDA/SCL, address, and 0x");
    Serial.println(LM75A_ADDRESS, HEX);
  }

  delay(1000);
}
