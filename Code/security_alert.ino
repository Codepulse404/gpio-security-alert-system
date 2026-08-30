const int buttonPin = 2;
const int redLED = 8;
const int greenLED = 9;
const int buzzer = 10;

void setup() {
  pinMode(buttonPin, INPUT);
  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
  pinMode(buzzer, OUTPUT);

  // Normal state
  digitalWrite(greenLED, HIGH);
  digitalWrite(redLED, LOW);
  digitalWrite(buzzer, LOW);
}

void loop() {
  int buttonState = digitalRead(buttonPin);

  if (buttonState == HIGH) {
    // Alert state
    digitalWrite(greenLED, LOW);
    digitalWrite(redLED, HIGH);
    tone(buzzer, 1000);
  }
  else {
    // Safe state
    digitalWrite(greenLED, HIGH);
    digitalWrite(redLED, LOW);
    noTone(buzzer);
  }
}