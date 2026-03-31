/*
  Proiect 1 - Blink LED avansat
  LED-ul clipeste intr-un model mai interesant:
  2 clipiri rapide + 1 clipire lunga + pauza.
*/

const int ledPin = 9;

void blinkNTimes(int onTime, int offTime, int times) {
  for (int i = 0; i < times; i++) {
    digitalWrite(ledPin, HIGH);
    delay(onTime);
    digitalWrite(ledPin, LOW);
    delay(offTime);
  }
}

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // doua clipiri rapide
  blinkNTimes(150, 150, 2);

  // o clipire lunga
  digitalWrite(ledPin, HIGH);
  delay(700);
  digitalWrite(ledPin, LOW);
  delay(300);

  // pauza intre cicluri
  delay(1200);
}
