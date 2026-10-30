# Projeto 02 — Controle de velocidade

O potenciômetro controla a velocidade do motor. O mesmo `map()` da aula 04,
agora com um atuador que consome corrente de verdade.

---

## Ligações

As mesmas do [projeto 01](../projeto-01-um-motor/), mais o potenciômetro:

| De | Para |
|---|---|
| Potenciômetro — perna do meio | A0 |
| Potenciômetro — pernas das pontas | 5 V e GND |

## Componentes

Lista completa em [`componentes/componentes.csv`](componentes/componentes.csv).

## Código

[`codigo/controle-de-velocidade/controle-de-velocidade.ino`](codigo/controle-de-velocidade/controle-de-velocidade.ino)

## A zona morta

Gire o potenciômetro devagar desde o zero e anote em que valor o motor começa
a girar de verdade:

| Bancada | Valor mínimo para girar |
|---|---|
| | |

Esse valor nunca é zero, e varia de motor para motor. Abaixo dele a força não
vence o atrito interno — o motor só zumbe.

Em projeto sério, esse número vira o novo mínimo do `map()`.

## Experimente

| Mudança | O que acontece |
|---|---|
| Trocar o `map` para ir de 60 a 255 | |
| Segurar o eixo do motor com o dedo em velocidade baixa | |
| Ligar o Monitor Serial e girar devagar | |
