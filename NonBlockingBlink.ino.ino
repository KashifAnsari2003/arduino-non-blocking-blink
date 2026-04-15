// Upgraded Blink – non‑blocking, portable, adjustable
const byte ledPin = LED_BUILTIN;   // Works on any board
const unsigned long blinkInterval = 1000;  // 1 second

unsigned long previousMillis = 0;
bool ledState = false;

void setup() {
  pinMode(ledPin, OUTPUT);
  // Optional: enable serial for debugging
  // Serial.begin(9600);
}

void loop() {
  unsigned long currentMillis = millis();

  // Check if it's time to toggle the LED
  if (currentMillis - previousMillis >= blinkInterval) {
    previousMillis = currentMillis;
    ledState = !ledState;               // Flip the state
    digitalWrite(ledPin, ledState);     // Apply it

    // Optional debug output
    // Serial.println(ledState ? "ON" : "OFF");
  }

  // Other tasks can run here without being blocked
}