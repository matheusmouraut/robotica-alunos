/*
  Aula 04 - Projeto 01
  Servo movimento

  O servo varre de 15 ate 180 graus e volta, sem parar.

  Ligacao: fio de sinal do servo no pino 6
*/

#include <Servo.h>

// ---------- Pinagem ----------
#define PINO_SERVO 6

// ---------- Limites da varredura ----------
#define ANGULO_MINIMO  15
#define ANGULO_MAXIMO 180
#define PASSO_MS       15    // tempo entre um grau e o proximo

Servo servo;

void setup() {
  Serial.begin(9600);
  servo.attach(PINO_SERVO);
  servo.write(ANGULO_MINIMO);   // comeca numa posicao conhecida
  delay(500);
  Serial.println("Servo iniciado.");
}

void loop() {
  // Ida
  for (int angulo = ANGULO_MINIMO; angulo <= ANGULO_MAXIMO; angulo++) {
    servo.write(angulo);
    delay(PASSO_MS);
  }

  // Volta
  for (int angulo = ANGULO_MAXIMO; angulo >= ANGULO_MINIMO; angulo--) {
    servo.write(angulo);
    delay(PASSO_MS);
  }
}
