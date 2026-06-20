// Comparador de 4 bits
// Compara dos números A y B
// Salidas: MAYOR, IGUAL, MENOR

const int pinA0 = 2;
const int pinA1 = 3;
const int pinA2 = 4;
const int pinA3 = 5;

const int pinB0 = 6;
const int pinB1 = 7;
const int pinB2 = 8;
const int pinB3 = 9;

const int ledMayor = 10;
const int ledIgual = 11;
const int ledMenor = 12;

void setup() {
  pinMode(pinA0, INPUT);
  pinMode(pinA1, INPUT);
  pinMode(pinA2, INPUT);
  pinMode(pinA3, INPUT);

  pinMode(pinB0, INPUT);
  pinMode(pinB1, INPUT);
  pinMode(pinB2, INPUT);
  pinMode(pinB3, INPUT);

  pinMode(ledMayor, OUTPUT);
  pinMode(ledIgual, OUTPUT);
  pinMode(ledMenor, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  int valorA = digitalRead(pinA0) * 1 +
               digitalRead(pinA1) * 2 +
               digitalRead(pinA2) * 4 +
               digitalRead(pinA3) * 8;

  int valorB = digitalRead(pinB0) * 1 +
               digitalRead(pinB1) * 2 +
               digitalRead(pinB2) * 4 +
               digitalRead(pinB3) * 8;

  digitalWrite(ledMayor, LOW);
  digitalWrite(ledIgual, LOW);
  digitalWrite(ledMenor, LOW);

  if (valorA > valorB) {
    digitalWrite(ledMayor, HIGH);
    Serial.print("A = ");
    Serial.print(valorA);
    Serial.print(" | B = ");
    Serial.print(valorB);
    Serial.println(" | A es MAYOR a B");
  }
  else if (valorA == valorB) {
    digitalWrite(ledIgual, HIGH);
    Serial.print("A = ");
    Serial.print(valorA);
    Serial.print(" | B = ");
    Serial.print(valorB);
    Serial.println(" | A es IGUAL a B");
  }
  else {
    digitalWrite(ledMenor, HIGH);
    Serial.print("A = ");
    Serial.print(valorA);
    Serial.print(" | B = ");
    Serial.print(valorB);
    Serial.println(" | A es MENOR a B");
  }

  delay(500);
}