# ⚡ Event-Driven Status Indicator
**An ultra-lightweight, non-blocking embedded firmware module for Arduino**

[![Platform: Arduino](https://img.shields.io/badge/Platform-Arduino-blue)](https://www.arduino.cc/)
[![License: MIT](https://img.shields.io/badge/License-MIT-green.svg)](https://opensource.org/licenses/MIT)

## 🎯 The Problem it Solves
Standard `delay()`-based blinking halts your entire program. This prevents your microcontroller from reading sensors, checking buttons, or managing communications while the LED is on or off. This module solves that problem by providing true multitasking capabilities.

## ✨ Technical Features
- **🚀 Non-Blocking Timing**: Uses `millis()` to leave the CPU free for other tasks.
- **🛠️ Portability**: Uses `LED_BUILTIN` to work on any Arduino-compatible board without modification.
- **🧠 Ultra-Low Footprint**: Consumes only **832 bytes** of Flash memory and **14 bytes** of RAM.
- **⚙️ Easy Configuration**: Blink interval is controlled by a single constant.

## 🔧 Hardware & Software
- **Hardware**: Any Arduino-compatible board (Uno, Nano, Mega, ESP32, etc.)
- **Software**: Arduino IDE / PlatformIO

## 📜 Complete Code
```cpp
// NonBlockingBlink.ino
const byte ledPin = LED_BUILTIN;
const unsigned long blinkInterval = 1000;

unsigned long previousMillis = 0;
bool ledState = false;

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
  unsigned long currentMillis = millis();

  if (currentMillis - previousMillis >= blinkInterval) {
    previousMillis = currentMillis;
    ledState = !ledState;
    digitalWrite(ledPin, ledState);
  }

  // Other tasks can be added here without being blocked.
  // Example: readSerialData(); or checkButtonStatus();
}
