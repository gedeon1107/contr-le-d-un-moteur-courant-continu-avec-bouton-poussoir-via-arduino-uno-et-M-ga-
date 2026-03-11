/*const int entreeSignal = 8;// avec un bp 
const int led = 7;
const int stepPin = 3;
const int dirPin  = 4;
const int enaPin  = 5;

void setup() {
  pinMode(entreeSignal, INPUT);
  pinMode(led, OUTPUT);
  pinMode(stepPin, OUTPUT);
  pinMode(dirPin, OUTPUT);
  pinMode(enaPin, OUTPUT);

  digitalWrite(enaPin, LOW);   // activer le driver
  digitalWrite(dirPin, HIGH);
}

void loop() {
  if (digitalRead(entreeSignal) == HIGH) {
    digitalWrite(led, HIGH);
     digitalWrite(stepPin, HIGH);
    delayMicroseconds(500);
    digitalWrite(stepPin, LOW);
    delayMicroseconds(500);
  } else {
    digitalWrite(led, LOW);
  }
}*/


/*const int entreeSignal = 8;// demarrage et arrêt 
const int led     = 7;
const int stepPin = 3;
const int dirPin  = 4;
const int enaPin  = 5;

void setup() {
  pinMode(entreeSignal, INPUT);
  pinMode(led,     OUTPUT);
  pinMode(stepPin, OUTPUT);
  pinMode(dirPin,  OUTPUT);
  pinMode(enaPin,  OUTPUT);

  digitalWrite(enaPin, HIGH); // driver désactivé au départ
  digitalWrite(dirPin, HIGH);
}

void loop() {
  if (digitalRead(entreeSignal) == HIGH) {
    digitalWrite(enaPin, LOW);  // activer le driver
    digitalWrite(led, HIGH);

    digitalWrite(stepPin, HIGH);
    delayMicroseconds(500);
    digitalWrite(stepPin, LOW);
    delayMicroseconds(500);
  } else {
    digitalWrite(enaPin, HIGH); // désactiver le driver
    digitalWrite(led, LOW);
  }
}*/
const int entreeSignal = 8;
const int entreePWM    = 9; // lecture vitesse depuis Mega
const int led     = 7;
const int stepPin = 3;
const int dirPin  = 4;
const int enaPin  = 5;

void setup() {
  pinMode(entreeSignal, INPUT);
  pinMode(entreePWM,    INPUT);
  pinMode(led,     OUTPUT);
  pinMode(stepPin, OUTPUT);
  pinMode(dirPin,  OUTPUT);
  pinMode(enaPin,  OUTPUT);

  digitalWrite(enaPin, HIGH);
  digitalWrite(dirPin, HIGH);
}

void loop() {
  if (digitalRead(entreeSignal) == HIGH) {
    digitalWrite(enaPin, LOW);
    digitalWrite(led, HIGH);

    // Lire la valeur PWM et convertir en délai
    int valPWM = pulseIn(entreePWM, HIGH, 25000); // lecture PWM en µs
    int vitesse = map(valPWM, 0, 255, 800, 100);  // PWM élevé = délai court = rapide
    vitesse = constrain(vitesse, 100, 800);

    digitalWrite(stepPin, HIGH);
    delayMicroseconds(vitesse);
    digitalWrite(stepPin, LOW);
    delayMicroseconds(vitesse);
  } else {
    digitalWrite(enaPin, HIGH);
    digitalWrite(led, LOW);
  }
}
