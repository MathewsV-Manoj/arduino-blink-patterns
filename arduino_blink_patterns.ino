const byte ledPin = LED_BUILTIN;
const unsigned long pattern[] = {120, 120, 120, 700, 250, 250, 250, 1200};
const byte patternLength = sizeof(pattern) / sizeof(pattern[0]);

byte stepIndex = 0;
unsigned long lastChange = 0;
bool ledState = false;

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
  unsigned long now = millis();
  if (now - lastChange >= pattern[stepIndex]) {
    lastChange = now;
    ledState = !ledState;
    digitalWrite(ledPin, ledState);
    stepIndex = (stepIndex + 1) % patternLength;
  }
}