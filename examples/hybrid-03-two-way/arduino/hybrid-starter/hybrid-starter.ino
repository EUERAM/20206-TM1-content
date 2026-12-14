// Hybrid 03 — Two-way starter
// Button on pin 2 -> "presses" event. "brightness" event -> LED on pin 9.

#include <SimpleWebSerial.h>

SimpleWebSerial WebSerial;

const int buttonPin = 2;  // button to GND, internal pull-up
const int ledPin = 9;     // PWM pin with 220 ohm resistor

bool lastButton = HIGH;
int presses = 0;

void onBrightness(JSONVar data) {
  analogWrite(ledPin, constrain((int) data, 0, 255));
}

void onHello(JSONVar data) {
  WebSerial.send("presses", presses);  // resync after a page reload
}

void setup() {
  Serial.begin(57600);
  pinMode(buttonPin, INPUT_PULLUP);
  pinMode(ledPin, OUTPUT);
  WebSerial.on("brightness", onBrightness);
  WebSerial.on("hello", onHello);
}

void loop() {
  WebSerial.check();

  bool button = digitalRead(buttonPin);
  if (lastButton == HIGH && button == LOW) {  // pressed now
    presses++;
    WebSerial.send("presses", presses);
  }
  lastButton = button;
  delay(10);  // simple debounce
}
