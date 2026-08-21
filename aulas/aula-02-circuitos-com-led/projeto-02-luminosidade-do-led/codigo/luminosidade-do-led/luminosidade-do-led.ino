/*
  Aula 02 - Projeto 02
  Controlando a luminosidade de um LED

  O LED acende aos poucos ate o brilho maximo e depois apaga aos poucos.

  Ligacao: pino 9 -> resistor de 220 ohms -> perna longa do LED
           perna curta do LED -> GND

  O pino precisa ser um dos que tem til (~) na placa:
  3, 5, 6, 9, 10 ou 11. Sao os unicos que fazem PWM.
*/

// ---------- Pinagem ----------
#define PINO_LED 9

// ---------- Velocidade da transicao ----------
#define PASSO_MS 10   // tempo entre um nivel de brilho e o proximo

void setup() {
  pinMode(PINO_LED, OUTPUT);
}

void loop() {
  // Acende aos poucos: brilho vai de 0 ate 255
  for (int brilho = 0; brilho <= 255; brilho++) {
    analogWrite(PINO_LED, brilho);
    delay(PASSO_MS);
  }

  // Apaga aos poucos: brilho volta de 255 ate 0
  for (int brilho = 255; brilho >= 0; brilho--) {
    analogWrite(PINO_LED, brilho);
    delay(PASSO_MS);
  }
}
