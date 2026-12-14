#define crvenaLED 11
#define zutaLED 10
#define zelenaLED 9
#define tipkalo1 2
#define tipkalo2 3

bool stanjeT1;
bool stanjeT2;
bool zadnjeStanjeT1 = HIGH;
byte rezimRada = 0;

void setup() {

  Serial.begin(9600);

  pinMode(crvenaLED, OUTPUT);
  pinMode(zutaLED, OUTPUT);
  pinMode(zelenaLED, OUTPUT);
  pinMode(tipkalo1, INPUT_PULLUP);
  pinMode(tipkalo2, INPUT_PULLUP);

  digitalWrite(crvenaLED, HIGH);
  digitalWrite(zutaLED, LOW);
  digitalWrite(zelenaLED, LOW);
}
void loop() {

  stanjeT1 = digitalRead(tipkalo1);
  stanjeT2 = digitalRead(tipkalo2);

  if (stanjeT2 == LOW) {
    rezimRada = 0;
  }
  if (stanjeT1 == LOW && zadnjeStanjeT1 == HIGH) {
    rezimRada = (rezimRada + 1) % 4;
  }

  zadnjeStanjeT1 = stanjeT1;

  Serial.print("Rezim rada: ");
  Serial.println(rezimRada);

  delay(150);




  switch (rezimRada) {
    case 0:
      digitalWrite(PIN_ZELENALED, LOW);
      digitalWrite(PIN_ZUTALED, LOW);
      digitalWrite(PIN_CRVENALED, LOW);
      Serial.println("Rezim 0: ISKLJUCENO");
      break;
case1:
      digitalWrite(PIN_ZELENALED, HIGH);
      digitalWrite(PIN_ZUTALED, LOW);
      digitalWrite(PIN_CRVENALED, LOW);
      Serial.println("Rezim 1: EKO RAD");
      break;
case2:
      digitalWrite(PIN_ZELENALED, LOW);
      digitalWrite(PIN_ZUTALED, HIGH);
      digitalWrite(PIN_CRVENALED, LOW);
      Serial.println("Rezim 2: POJACANI RAD");
      break;
case3:
      digitalWrite(PIN_ZELENALED, LOW);
      digitalWrite(PIN_ZUTALED, LOW);
      digitalWrite(PIN_CRVENALED, HIGH);
      Serial.println("Rezim 3: MAKSIMALNO OPTERECENJE");
      break;
    default:
      digitalWrite(PIN_ZELENALED, HIGH);
      digitalWrite(PIN_ZUTALED, HIGH);
      digitalWrite(PIN_CRVENALED, HIGH);
      Serial.println("Nepoznati rezim!");
      break;
  }
}
