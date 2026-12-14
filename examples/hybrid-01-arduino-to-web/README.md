# Hybrid 01 — Arduino to web

A potentiometer on the Arduino changes the background of a web page.

- **Guide:** [Digital + Tangible guide, 3.2](../../hybrid-guide/index.html#arduino-to-web)
- **Circuit:** potentiometer with its middle pin on `A0`, outer pins on `5V` and `GND`.
- **Library:** install *Simple Web Serial* in the Arduino IDE (it also installs `Arduino_JSON`).

## Run it

1. Upload `arduino/hybrid-01-arduino-to-web/hybrid-01-arduino-to-web.ino`.
2. Close the Serial Monitor.
3. Open `index.html` in Chrome or Edge (or with Live Server) and click **Connect**.
4. Turn the potentiometer.
