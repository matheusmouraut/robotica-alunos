# Projeto 01 — Um motor girando

O motor gira para um lado, para, gira para o outro, para, e repete. É o teste
de que a ponte H está ligada certo, antes de montar o carrinho.

---

## Ligações

| De | Para |
|---|---|
| Pino 10 | ENA |
| Pino 9 | IN1 |
| Pino 8 | IN2 |
| OUT1 e OUT2 | os dois fios do motor |
| Positivo das pilhas | entrada 12V da ponte H |
| Negativo das pilhas | GND da ponte H |
| GND da ponte H | GND do Arduino |

A última linha é a que mais se esquece. Sem o GND comum, o Arduino e a ponte H
não compartilham referência e o motor não responde.

O pino 10 tem til na placa, e precisa ter: é ele que controla a velocidade.

## Componentes

Lista completa em [`componentes/componentes.csv`](componentes/componentes.csv).

## Código

[`codigo/um-motor/um-motor.ino`](codigo/um-motor/um-motor.ino)

## Experimente

| Mudança | O que acontece |
|---|---|
| Trocar `VELOCIDADE` para 100 | |
| Trocar `VELOCIDADE` para 60 | |
| Deixar IN1 e IN2 os dois em `HIGH` | |
| Mover o ENA para o pino 7 | |

A segunda linha costuma surpreender: abaixo de um certo valor, o motor zumbe
mas não gira. A força não vence o atrito das engrenagens.
