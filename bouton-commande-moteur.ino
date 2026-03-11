/*const int bouton = 2;
const int sortieSignal = 8;

void setup() {
  pinMode(bouton, INPUT_PULLUP);
  pinMode(sortieSignal, OUTPUT);
}

void loop() {
  if (digitalRead(bouton) == LOW) {  // bouton appuyé
    digitalWrite(sortieSignal, HIGH);
  } else {
    digitalWrite(sortieSignal, LOW);
  }
}*/
/*const int boutonStart = 2;
const int boutonStop  = 3;
const int sortieSignal = 8;

void setup() {
  pinMode(boutonStart, INPUT_PULLUP);
  pinMode(boutonStop,  INPUT_PULLUP);
  pinMode(sortieSignal, OUTPUT);
  digitalWrite(sortieSignal, LOW); // moteur arrêté au départ
}

void loop() {
  if (digitalRead(boutonStart) == LOW) {
    digitalWrite(sortieSignal, HIGH); // démarrage
    delay(50);
    while (digitalRead(boutonStart) == LOW); // attendre relâchement
  }

  if (digitalRead(boutonStop) == LOW) {
    digitalWrite(sortieSignal, LOW); // arrêt
    delay(50);
    while (digitalRead(boutonStop) == LOW); // attendre relâchement
  }
}*/
const int boutonStart  = 2;
const int boutonStop   = 3;
const int boutonVitesse = 4;
const int sortieSignal  = 8;
const int sortiePWM     = 9; // signal vitesse vers l'Uno (PWM)

void setup() {
  pinMode(boutonStart,   INPUT_PULLUP);
  pinMode(boutonStop,    INPUT_PULLUP);
  pinMode(boutonVitesse, INPUT_PULLUP);
  pinMode(sortieSignal,  OUTPUT);
  digitalWrite(sortieSignal, LOW);
  analogWrite(sortiePWM, 50); // vitesse initiale
}

int niveauVitesse = 50; // valeur PWM de départ (0-255)

void loop() {
  // Démarrage
  if (digitalRead(boutonStart) == LOW) {
    digitalWrite(sortieSignal, HIGH);
    delay(50);
    while (digitalRead(boutonStart) == LOW);
  }

  // Arrêt
  if (digitalRead(boutonStop) == LOW) {
    digitalWrite(sortieSignal, LOW);
    delay(50);
    while (digitalRead(boutonStop) == LOW);
  }

  // Augmentation de la vitesse
  if (digitalRead(boutonVitesse) == LOW) {
    niveauVitesse += 20;              // augmenter par palier
    if (niveauVitesse > 255) niveauVitesse = 255; // limite max
    analogWrite(sortiePWM, niveauVitesse);
    delay(50);
    while (digitalRead(boutonVitesse) == LOW);
  }
}