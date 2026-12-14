// Hybrid 01 — Arduino to web
// Sends the potentiometer position (0–100) as the "level" event.

#include <SimpleWebSerial.h>

SimpleWebSerial WebSerial;
const int potPin = A0;

int lastSent = -1;

void setup() {
  Serial.begin(57600);  // must match baudRate in the web page
}

void loop() {
  int level = map(analogRead(potPin), 0, 1023, 0, 100);

  // send only when the value changes, to avoid flooding the cable
  if (abs(level - lastSent) >= 1) {
    WebSerial.send("level", level);
    lastSent = level;
  }
  delay(30);
}
