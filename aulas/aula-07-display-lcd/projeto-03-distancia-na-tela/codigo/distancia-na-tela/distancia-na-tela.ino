/*
  Aula 07 - Projeto 03
  Distancia na tela

  O sensor ultrassonico mede a distancia e o valor aparece no display.
  O projeto nao precisa mais do computador ligado para ser lido.

  Ligacao: display I2C -> SDA no A4, SCL no A5
           HC-SR04     -> Trig no pino 9, Echo no pino 10
*/

#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// ---------- Pinagem ----------
#define PINO_TRIG 9
#define PINO_ECHO 10

#define DISTANCIA_MAXIMA 400   // cm

LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  pinMode(PINO_TRIG, OUTPUT);
  pinMode(PINO_ECHO, INPUT);

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("Distancia:");
}

void loop() {
  long distancia = medirDistancia();

  lcd.setCursor(0, 1);

  if (distancia >= DISTANCIA_MAXIMA) {
    lcd.print("fora de alcance ");
  } else {
    lcd.print(distancia);
    lcd.print(" cm        ");   // espacos apagam o valor anterior
  }

  delay(300);
}

/* Dispara o pulso e devolve a distancia em centimetros. */
long medirDistancia() {
  digitalWrite(PINO_TRIG, LOW);
  delayMicroseconds(2);
  digitalWrite(PINO_TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(PINO_TRIG, LOW);

  long duracao = pulseIn(PINO_ECHO, HIGH, 25000);

  if (duracao == 0) {
    return DISTANCIA_MAXIMA;
  }

  return duracao / 58;
}
