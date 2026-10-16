/*
  Aula 07 - Projeto 02
  Medidor na tela

  O potenciometro aparece na tela em porcentagem e como uma barra.

  Ligacao: display I2C -> SDA no A4, SCL no A5
           potenciometro -> perna do meio no A0, pontas no 5V e no GND
*/

#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// ---------- Pinagem ----------
#define PINO_POTENCIOMETRO A0

LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("Nivel:");
}

void loop() {
  int leitura = analogRead(PINO_POTENCIOMETRO);    // 0 a 1023
  int porcento = map(leitura, 0, 1023, 0, 100);    // vira 0 a 100

  // Mostra o numero. Os espacos apagam o digito que sobra
  // quando o valor cai de 100 para 99, por exemplo.
  lcd.setCursor(7, 0);
  lcd.print(porcento);
  lcd.print("%   ");

  // Desenha a barra na linha de baixo: 16 blocos no total
  int blocos = map(leitura, 0, 1023, 0, 16);
  lcd.setCursor(0, 1);
  for (int i = 0; i < 16; i++) {
    if (i < blocos) {
      lcd.print((char)255);   // bloco cheio
    } else {
      lcd.print(" ");
    }
  }

  delay(100);
}
