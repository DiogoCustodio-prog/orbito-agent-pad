// Orbito (working name) — firmware entry point, early skeleton.
// Milestone 1: initialize the round touch display and draw the base face.
// Milestone 2: the 5 states + heartbeat. Milestone 3: physical approval.

#include <Arduino.h>

void setup() {
  Serial.begin(115200);
  Serial.println("Orbito core starting...");
  // TODO: initialize display and touch (Waveshare ESP32-S3-Touch-LCD-1.28)
  // TODO: draw base face
}

void loop() {
  // TODO: read touch, render state, heartbeat watchdog
  delay(10);
}
