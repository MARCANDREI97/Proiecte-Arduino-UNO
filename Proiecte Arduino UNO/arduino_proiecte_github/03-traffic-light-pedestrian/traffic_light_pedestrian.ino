/*
  Proiect 3 - Semafor cu buton pentru pietoni

  Modul normal:
  verde -> galben -> rosu -> verde

  Daca pietonul apasa butonul:
  - cererea este memorata
  - la sfarsitul fazei verzi masinile trec pe galben apoi rosu
  - se tine rosu mai mult pentru trecerea pietonilor
*/

const int greenLed = 8;
const int yellowLed = 9;
const int redLed = 10;
const int buttonPin = 2;

bool pedestrianRequest = false;

// pentru debounce simplu
bool lastButtonReading = HIGH;
unsigned long lastDebounceTime = 0;
const unsigned long debounceDelay = 50;

void setLights(bool redState, bool yellowState, bool greenState) {
  digitalWrite(redLed, redState);
  digitalWrite(yellowLed, yellowState);
  digitalWrite(greenLed, greenState);
}

void readPedestrianButton() {
  bool reading = digitalRead(buttonPin);

  if (reading != lastButtonReading) {
    lastDebounceTime = millis();
  }

  if ((millis() - lastDebounceTime) > debounceDelay) {
    if (reading == LOW) {
      pedestrianRequest = true;
    }
  }

  lastButtonReading = reading;
}

void setup() {
  pinMode(redLed, OUTPUT);
  pinMode(yellowLed, OUTPUT);
  pinMode(greenLed, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
}

void loop() {
  // Faza verde normala
  setLights(LOW, LOW, HIGH);
  unsigned long startGreen = millis();

  while (millis() - startGreen < 5000) {
    readPedestrianButton();
  }

  // Trecere pe galben
  setLights(LOW, HIGH, LOW);
  delay(2000);

  // Rosu
  setLights(HIGH, LOW, LOW);

  if (pedestrianRequest) {
    // timp mai mare pentru pietoni
    delay(5000);
    pedestrianRequest = false;
  } else {
    delay(3000);
  }
}
