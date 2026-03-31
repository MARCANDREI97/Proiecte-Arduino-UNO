/*
  Proiect 2 - LED controlat din buton
  La fiecare apasare LED-ul isi schimba starea:
  OFF -> ON -> OFF -> ON ...
  Include debounce software.
*/

const int ledPin = 8;
const int buttonPin = 2;

bool ledState = false;
bool lastButtonReading = HIGH;
bool stableButtonState = HIGH;

unsigned long lastDebounceTime = 0;
const unsigned long debounceDelay = 50;

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);

  digitalWrite(ledPin, LOW);
}

void loop() {
  bool reading = digitalRead(buttonPin);

  if (reading != lastButtonReading) {
    lastDebounceTime = millis();
  }

  if ((millis() - lastDebounceTime) > debounceDelay) {
    if (reading != stableButtonState) {
      stableButtonState = reading;

      // buton apasat = LOW, pentru ca folosim INPUT_PULLUP
      if (stableButtonState == LOW) {
        ledState = !ledState;
        digitalWrite(ledPin, ledState ? HIGH : LOW);
      }
    }
  }

  lastButtonReading = reading;
}
