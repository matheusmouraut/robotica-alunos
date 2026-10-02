/*
  Aula 06 - Projeto 03
  Luminaria automatica

  O LED acende sozinho quando o ambiente escurece.

  O valor do LIMIAR muda de bancada para bancada. Rode primeiro com o
  Monitor Serial aberto, anote a leitura com a luz acesa e com a mao
  cobrindo o sensor, e escolha um numero entre os dois.

  Ligacao: LDR entre o 5V e o pino A0
           resistor de 10k entre o pino A0 e o GND
           LED com resistor de 220 ohms no pino 8
*/

// ---------- Pinagem ----------
#define PINO_LDR A0
#define PINO_LED  8

// ---------- Ajuste da bancada ----------
#define LIMIAR 300   // abaixo deste valor, considera escuro

void setup() {
  pinMode(PINO_LED, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // analogRead devolve de 0 (escuro) a 1023 (muita luz)
  int luz = analogRead(PINO_LDR);

  if (luz < LIMIAR) {
    digitalWrite(PINO_LED, HIGH);
  } else {
    digitalWrite(PINO_LED, LOW);
  }

  Serial.print("Luz: ");
  Serial.println(luz);

  delay(200);
}
