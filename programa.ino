int VRx = A0;
int VRy = A1;

int ledArriba = 2;
int ledDerecha = 3;
int ledAbajo = 5;
int ledIzquierda = 4;

void setup() {
  pinMode(ledArriba, OUTPUT);
  pinMode(ledDerecha, OUTPUT);
  pinMode(ledAbajo, OUTPUT);
  pinMode(ledIzquierda, OUTPUT);
}

void loop() {
  int x = analogRead(VRx);
  int y = analogRead(VRy);

  // Apagar todos los LEDs
  digitalWrite(ledArriba, LOW);
  digitalWrite(ledDerecha, LOW);
  digitalWrite(ledAbajo, LOW);
  digitalWrite(ledIzquierda, LOW);

  // Detectar dirección
  if (y > 700) {
    digitalWrite(ledArriba, HIGH);
  }
  else if (y < 300) {
    digitalWrite(ledAbajo, HIGH);
  }
  else if (x > 700) {
    digitalWrite(ledDerecha, HIGH);
  }
  else if (x < 300) {
    digitalWrite(ledIzquierda, HIGH);
  }

  delay(50);
}
