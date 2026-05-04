int flamePin = 2;
int buzzerPin = 8;
int relayPin = 7;

int fireCount = 0;
int noFireCount = 0;

void setup() {
  pinMode(flamePin, INPUT);
  pinMode(buzzerPin, OUTPUT);
  pinMode(relayPin, OUTPUT);

  digitalWrite(relayPin, LOW); // Pump OFF
}

void loop() {
  int flame = digitalRead(flamePin);

  // Detect fire consistently
  if (flame == LOW) {
    fireCount++;
    noFireCount = 0;
  } else {
    noFireCount++;
    fireCount = 0;
  }

  // Turn ON if stable fire detected
  if (fireCount > 3) {
    digitalWrite(buzzerPin, HIGH);
    digitalWrite(relayPin, HIGH);
  }

  // Turn OFF if stable no fire detected
  if (noFireCount > 3) {
    digitalWrite(buzzerPin, LOW);
    digitalWrite(relayPin, LOW);
  }

  delay(150);
}