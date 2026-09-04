/*
  Aula 04 - Projeto 02
  Servo movimento 2

  Primeiro o servo vai para tres posicoes fixas (90, 180 e 0 graus).
  Depois passa por todos os angulos, de 2 em 2, ida e volta.

  Ligacao: fio de sinal do servo no pino 6
*/

#include <Servo.h>

// ---------- Pinagem ----------
#define PINO_SERVO 6

Servo servo1;

void setup() {
  // Os dois numeros extras ajustam o curso do servo (largura de pulso)
  servo1.attach(PINO_SERVO, 900, 2100);
}

void loop() {
  int position;

  servo1.write(90);    // vai para 90 graus
  delay(1000);         // pausa para dar tempo de se mover

  servo1.write(180);   // vai para 180 graus
  delay(1000);

  servo1.write(0);     // vai para 0 graus
  delay(1000);

  // Passa por todos os angulos, de 2 em 2
  for (position = 0; position < 180; position += 2) {
    servo1.write(position);
    delay(20);
  }

  // E volta, tambem de 2 em 2
  for (position = 180; position >= 0; position -= 2) {
    servo1.write(position);
    delay(20);
  }
}
