/*
  Aula 04 - Projeto 04
  Servo com potenciometro e LED

  O servo segue a posicao do potenciometro.
  Quando o angulo passa de 150 graus, o LED acende.

  Ligacao: fio de sinal do servo no pino 6
           perna do meio do potenciometro no A0
           LED com resistor no pino 8
*/

#include <Servo.h>

// ---------- Pinagem ----------
#define PINO_SERVO         6
#define PINO_POTENCIOMETRO A0
#define PINO_LED           8

// ---------- Ajuste ----------
#define ANGULO_PARA_ACENDER 150

Servo servo1;

int valorDoPotenciometro = 0;

void setup() {
  Serial.begin(9600);
  pinMode(PINO_LED, OUTPUT);
  servo1.attach(PINO_SERVO);
}

void loop() {
  // Le o potenciometro. O valor vai de 0 ate 1023.
  valorDoPotenciometro = analogRead(PINO_POTENCIOMETRO);

  // Transforma esse valor em um angulo, de 0 ate 179.
  valorDoPotenciometro = map(valorDoPotenciometro, 0, 1023, 0, 179);

  // Manda o servo para esse angulo.
  servo1.write(valorDoPotenciometro);

  delay(2);   // aguarda o movimento do servo

  // Acende o LED so quando passa do angulo escolhido
  if (valorDoPotenciometro > ANGULO_PARA_ACENDER) {
    digitalWrite(PINO_LED, HIGH);
  } else {
    digitalWrite(PINO_LED, LOW);
  }

  Serial.println(valorDoPotenciometro);
}
