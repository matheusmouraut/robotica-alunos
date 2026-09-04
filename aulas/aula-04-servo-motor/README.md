# Aula 04 — Servo motor

Quatro projetos, do mais simples ao mais completo. O servo é o primeiro
atuador da trilha: até aqui o Arduino só acendia luz e fazia som.

---

## Projetos

| # | Projeto | O que faz | Componentes novos |
|---|---|---|---|
| 01 | [Servo movimento](projeto-01-servo-movimento/) | varredura contínua de 15 a 180 graus | servo |
| 02 | [Servo movimento 2](projeto-02-servo-movimento-2/) | posições fixas e depois varredura de 2 em 2 | — |
| 03 | [Servo com potenciômetro](projeto-03-servo-potenciometro/) | servo segue o potenciômetro | potenciômetro |
| 04 | [Servo com potenciômetro e LED](projeto-04-servo-potenciometro-com-led/) | LED acende após 150 graus | LED, resistor |

Cada projeto tem código, imagem da montagem, esquemático, lista de componentes
e link do TinkerCAD.

## Teoria

| # | Assunto |
|---|---|
| 01 | [Servo motor SG90](teoria/01-servo-motor.md) |
| 02 | [Potenciômetro](teoria/02-potenciometro.md) |

---

## Objetivos

1. Ligar um servo motor e comandá-lo por ângulo
2. Usar a biblioteca `Servo.h`
3. Converter uma leitura analógica em ângulo com `map()`
4. Acionar uma saída a partir de uma condição

---

## Sua entrega

Envie o seu resultado em `entregas/seu-usuario/aula-04/`, uma pasta por projeto.

Passo a passo em [`docs/como-entregar.md`](../../docs/como-entregar.md).
