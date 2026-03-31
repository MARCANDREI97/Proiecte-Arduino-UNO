/*
  Proiect 4 - LED cu luminozitate controlata din potentiometru

  Citeste valoarea analogica de la potentiometru,
  o transforma in intervalul PWM 0..255
  si regleaza luminozitatea LED-ului.

  Include si o mica filtrare pentru miscarea mai lina.
*/

const int ledPin = 9;      // pin PWM
const int potPin = A0;

int smoothedValue = 0;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int rawValue = analogRead(potPin);              // 0..1023
  smoothedValue = (smoothedValue * 7 + rawValue) / 8;  // filtrare simpla
  int pwmValue = map(smoothedValue, 0, 1023, 0, 255);

  analogWrite(ledPin, pwmValue);

  int percent = map(pwmValue, 0, 255, 0, 100);

  Serial.print("Analog: ");
  Serial.print(rawValue);
  Serial.print(" | PWM: ");
  Serial.print(pwmValue);
  Serial.print(" | Brightness: ");
  Serial.print(percent);
  Serial.println("%");

  delay(30);
}
