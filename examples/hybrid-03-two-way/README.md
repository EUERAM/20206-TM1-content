# Hybrid 03 — Two-way starter

A starting point for the final project. A button on the object counts presses on the page; a slider on the page dims an LED on the object. It includes a connection status, a `hello` event to resynchronise after a reload, and a simulation mode (press the space bar) so the page works without the board.

- **Guide:** [Digital + Tangible guide, Appendix A](../../hybrid-guide/index.html#appendix-a)
- **Circuit:** push button between pin `2` and `GND` (internal pull-up); LED with a 220 Ω resistor on pin `9`.
- **Library:** *Simple Web Serial* in the Arduino IDE.

## Folder structure

Use the same structure in your project repository:

```
hybrid-03-two-way/
├── index.html
├── css/style.css
├── js/main.js
├── js/simple-web-serial.min.js
└── arduino/hybrid-starter/hybrid-starter.ino
```

## Events

| Event | Direction | Value | Effect |
| --- | --- | --- | --- |
| `hello` | web → Arduino | `0` | Arduino answers with `presses` |
| `presses` | Arduino → web | count | Page shows the count |
| `brightness` | web → Arduino | 0–255 | LED brightness |
