# Projeto 01 — Servo movimento

O servo varre de 15 até 180 graus e volta, sem parar. É o teste de que a ligação está correta antes de qualquer coisa.

---

## Montagem

![Montagem](circuito/montagem.png)

| Arquivo | O que é |
|---|---|
| `circuito/montagem.png` | imagem da montagem |
| `circuito/esquematico.pdf` | esquema elétrico |
| `circuito/projeto-eletrico.brd` | arquivo do projeto elétrico |

**Simular no TinkerCAD:** [abrir projeto](https://www.tinkercad.com/things/7XkAw1tgg8c-servomovimento?sharecode=iijKB9HDSKtYGg1i-0LkeLjkiFrrBMf6UZeZHskSPd0)

## Ligações

| De | Para |
|---|---|
| Servo — sinal | pino 6 |
| Servo — alimentação | 5 V |
| Servo — terra | GND |

## Componentes

Lista completa em [`componentes/componentes.csv`](componentes/componentes.csv).

## Código

[`codigo/servo-movimento/servo-movimento.ino`](codigo/servo-movimento/servo-movimento.ino)
