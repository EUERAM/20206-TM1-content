// Hybrid 02 — Web to Arduino
// Listens to "led" (0 or 1) and "brightness" (0–255) from the web page.

#include <SimpleWebSerial.h>

SimpleWebSerial WebSerial;
const int ledPin = 9;

void onLed(JSONVar data) {
  int state = (int) data;
  analogWrite(ledPin, state == 1 ? 255 : 0);
}

void onBrightness(JSONVar data) {
  analogWrite(ledPin, constrain((int) data, 0, 255));
}

void setup() {
  Serial.begin(57600);
  pinMode(ledPin, OUTPUT);
  WebSerial.on("led", onLed);
  WebSerial.on("brightness", onBrightness);
}

void loop() {
  WebSerial.check();  // read new messages every loop
  delay(5);
}
