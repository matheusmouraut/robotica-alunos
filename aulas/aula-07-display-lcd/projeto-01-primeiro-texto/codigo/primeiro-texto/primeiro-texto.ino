/*
  Aula 07 - Projeto 01
  Primeiro texto no display

  Escreve duas linhas fixas no display LCD.

  Ligacao: display I2C -> VCC no 5V, GND no GND,
                          SDA no A4, SCL no A5

  O endereco 0x27 e o mais comum. Se a tela ficar acesa mas vazia,
  troque por 0x3F.
*/

#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// ---------- Display ----------
// (endereco, colunas, linhas)
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  lcd.init();        // prepara o display
  lcd.backlight();   // liga a luz de fundo

  // setCursor(coluna, linha). As duas contagens comecam em zero.
  lcd.setCursor(0, 0);
  lcd.print("HUB Robotica");

  lcd.setCursor(0, 1);
  lcd.print("Aula 07");
}

void loop() {
  // Nada aqui: o texto e escrito uma vez e fica na tela.
}
