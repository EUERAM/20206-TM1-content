// Hybrid 03 — Two-way starter

const connection = SimpleWebSerial.setupSerialConnection({
  requestElement: "connect-button",
  baudRate: 57600,
});

const counter = document.querySelector("#presses");
const slider = document.querySelector("#brightness");
const status = document.querySelector("#status");

// ---- Reactions: one function per incoming event ----
function showPresses(value) {
  counter.textContent = value;
  document.body.classList.toggle("is-even", value % 2 === 0);
}

connection.on("presses", showPresses);

// ---- Outgoing events ----
function sendToObject(name, value) {
  console.log("send", name, value);
  if (connection.ready()) connection.send(name, value);
}

slider.addEventListener("input", () => sendToObject("brightness", Number(slider.value)));

// ---- Connection status ----
let wasReady = false;
setInterval(() => {
  const ready = connection.ready();
  if (ready && !wasReady) {
    status.textContent = "Object connected";
    status.classList.replace("is-off", "is-on");
    document.querySelector("#connect-button").hidden = true;
    // The Uno restarts when the port opens: wait before saying hello
    setTimeout(() => sendToObject("hello", 0), 2000);
  }
  wasReady = ready;
}, 500);

// ---- Simulation mode: the space bar acts as the physical button ----
let fakePresses = 0;
document.addEventListener("keydown", (event) => {
  if (event.code === "Space") {
    event.preventDefault();
    showPresses(++fakePresses);
  }
});
