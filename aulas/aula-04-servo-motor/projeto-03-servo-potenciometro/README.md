# Projeto 03 — Servo com potenciômetro

O servo segue a posição do potenciômetro. O ângulo aparece no Monitor Serial.

---

## Montagem

![Montagem](circuito/montagem.png)

| Arquivo | O que é |
|---|---|
| `circuito/montagem.png` | imagem da montagem |
| `circuito/esquematico.pdf` | esquema elétrico |
| `circuito/projeto-eletrico.brd` | arquivo do projeto elétrico |

**Simular no TinkerCAD:** [abrir projeto](https://www.tinkercad.com/things/lCew3Wg31xU-servopotenciometro?sharecode=ADSDywGu5PYILZI6wDqNTZ5RMrYxu0fJRxzTh6UZ2E0)

## Ligações

| De | Para |
|---|---|
| Servo — sinal | pino 6 |
| Servo — alimentação | 5 V |
| Servo — terra | GND |
| Potenciômetro — perna do meio | A0 |
| Potenciômetro — pernas das pontas | 5 V e GND |

## Componentes

Lista completa em [`componentes/componentes.csv`](componentes/componentes.csv).

## Código

[`codigo/servo-potenciometro/servo-potenciometro.ino`](codigo/servo-potenciometro/servo-potenciometro.ino)
