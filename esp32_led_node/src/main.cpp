#include <Arduino.h>

void setup() {
  Serial.begin(115200);
  pinMode(5, INPUT);
  Serial.println("ESP32 PlatformIO OK");
}

void loop() {
  delay(500);
}
