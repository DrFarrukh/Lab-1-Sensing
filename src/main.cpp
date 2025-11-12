// Basic Blink for Arduino UNO — used to test PlatformIO build in the devcontainer
#include <Arduino.h>
int getRandomDelay() {
  return random(50, 300);
}
void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_BUILTIN, HIGH);
  delay(getRandomDelay());
  digitalWrite(LED_BUILTIN, LOW);
  delay(getRandomDelay());
}
