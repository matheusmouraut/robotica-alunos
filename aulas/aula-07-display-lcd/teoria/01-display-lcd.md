# Display LCD 16x2

Dezesseis colunas, duas linhas, trinta e dois caracteres no total. E o display
mais comum em projeto didatico, e o mais barato que resolve.

Ate aqui, ler um valor exigia o computador ligado e o Monitor Serial aberto. Com
o display, o projeto passa a funcionar sozinho na bancada.

## O modulo I2C

O LCD puro tem dezesseis pinos e ocupa seis fios do Arduino. O modulo I2C e uma
placinha soldada atras dele que reduz tudo para **quatro fios**.

| Pino do modulo | Para |
|---|---|
| VCC | 5 V |
| GND | GND |
| SDA | A4 |
| SCL | A5 |

No Arduino Uno, SDA e SCL sao fixos nos pinos A4 e A5. Nao da para escolher
outros.

## O endereco

Todo dispositivo I2C tem um numero que o identifica na linha. Nos modulos de
LCD, os dois valores de fabrica sao:

| Endereco | Quando |
|---|---|
| `0x27` | a maioria |
| `0x3F` | alguns modulos |

Se a tela acender mas nao escrever nada, o endereco e o primeiro suspeito.
Troque um pelo outro no codigo.

## Os comandos

```cpp
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);   // endereco, colunas, linhas

void setup() {
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print("Texto");
}
```

| Comando | O que faz |
|---|---|
| `lcd.init()` | prepara o display |
| `lcd.backlight()` | liga a luz de fundo |
| `lcd.noBacklight()` | desliga a luz de fundo |
| `lcd.setCursor(coluna, linha)` | escolhe onde escrever |
| `lcd.print(x)` | escreve a partir do cursor |
| `lcd.clear()` | apaga a tela inteira |

**As duas contagens comecam em zero.** A primeira coluna e a 0 e a primeira
linha e a 0. `setCursor(0, 1)` e o comeco da segunda linha.

## O lixo que sobra na tela

O display nao apaga o que ja estava escrito: ele escreve por cima.

Se o valor cai de `100` para `99`, o zero antigo continua la e a tela mostra
`990`.

Duas saidas:

**Escrever espacos no fim**, que e o que usamos nos projetos:

```cpp
lcd.print(valor);
lcd.print("   ");
```

**Chamar `lcd.clear()`**, que apaga tudo. Funciona, mas a tela pisca a cada
atualizacao — fica desconfortavel de ler.

## O contraste

O modulo I2C tem um parafuso azul atras. Ele regula o contraste.

Se a tela ligar toda escura, toda em branco, ou mostrar so quadrados, **gire
esse parafuso devagar** antes de procurar erro no codigo. Vem desregulado de
fabrica com frequencia.

## Acentos

O display nao mostra acentos. `lcd.print("Distância")` aparece com um simbolo
estranho no lugar do `a`.

Escreva sem acento. E por isso que os projetos dizem `Distancia` e `Nivel`.
