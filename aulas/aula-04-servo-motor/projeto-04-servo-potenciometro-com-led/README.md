# Projeto 04 — Servo com potenciômetro e LED

Igual ao projeto anterior, mas um LED acende quando o servo passa de 150 graus.

---

## Montagem

![Montagem](circuito/montagem.png)

| Arquivo | O que é |
|---|---|
| `circuito/montagem.png` | imagem da montagem |
| `circuito/esquematico.pdf` | esquema elétrico |
| `circuito/projeto-eletrico.brd` | arquivo do projeto elétrico |

**Simular no TinkerCAD:** [abrir projeto](https://www.tinkercad.com/things/6weyFMHxIDu-servopotenciometrocomled?sharecode=KXQnVhClC72DYQXgYNZTGwkVC_n0o5G1KlW9Zu6nRVs)

## Ligações

| De | Para |
|---|---|
| Servo — sinal | pino 6 |
| Servo — alimentação | 5 V |
| Servo — terra | GND |
| Potenciômetro — perna do meio | A0 |
| Potenciômetro — pernas das pontas | 5 V e GND |
| LED — perna longa | resistor → pino 8 |
| LED — perna curta | GND |

## Componentes

Lista completa em [`componentes/componentes.csv`](componentes/componentes.csv).

## Código

[`codigo/servo-potenciometro-com-led/servo-potenciometro-com-led.ino`](codigo/servo-potenciometro-com-led/servo-potenciometro-com-led.ino)
