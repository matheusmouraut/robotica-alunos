/*
  Aula 04 - Projeto 03
  Servo com potenciometro

  O servo segue a posicao do potenciometro.
  O angulo tambem aparece no Monitor Serial (9600).

  Ligacao: fio de sinal do servo no pino 6
           perna do meio do potenciometro no A0
*/

#include <Servo.h>

// ---------- Pinagem ----------
#define PINO_SERVO         6
#define PINO_POTENCIOMETRO A0

Servo servo1;

int valorDoPotenciometro = 0;

void setup() {
  Serial.begin(9600);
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

  Serial.println(valorDoPotenciometro);
}
