# Projeto 01 — Sensor ultrassônico com buzzer

O sensor mede a distância até o obstáculo e o buzzer apita mais rápido conforme
ele se aproxima. É o mesmo princípio do sensor de estacionamento de um carro.

Este é o primeiro projeto com o ciclo completo: **medir, decidir, agir.**

---

## Montagem

![Montagem](circuito/montagem.png)

| Arquivo | O que é |
|---|---|
| `circuito/montagem.png` | imagem da montagem |
| `circuito/esquematico.pdf` | esquema elétrico |
| `circuito/projeto-eletrico.brd` | arquivo do projeto elétrico |

**Simular no TinkerCAD:** [abrir projeto](https://www.tinkercad.com/things/lmvsKh9GcUz-sensorultrassonicocombuzzer?sharecode=i0RMNej2UkymozQQeXfN-J92k3Y8GVuJ_uo_gpecslo)

## Ligações

| De | Para |
|---|---|
| HC-SR04 — VCC | 5 V |
| HC-SR04 — Trig | pino 9 |
| HC-SR04 — Echo | pino 10 |
| HC-SR04 — GND | GND |
| Buzzer — positivo | pino 11 |
| Buzzer — negativo | GND |

**Trig no 9, Echo no 10.** Trocar os dois é o erro mais comum: a distância fica
sempre zero.

## Componentes

Lista completa em [`componentes/componentes.csv`](componentes/componentes.csv).

## Código

[`codigo/sensor-ultrassonico-com-buzzer/sensor-ultrassonico-com-buzzer.ino`](codigo/sensor-ultrassonico-com-buzzer/sensor-ultrassonico-com-buzzer.ino)

## Antes de rodar

Abra o Monitor Serial em 9600 e aproxime a mão do sensor. Confira se o número
muda antes de se preocupar com o buzzer.

## Experimente

| Mudança | O que acontece |
|---|---|
| Trocar `DISTANCIA_MAXIMA` para 30 | |
| Trocar `FREQUENCIA` para 2000 | |
| Trocar `distancia * 8` por `distancia * 2` | |
| Apontar o sensor para um pano ou uma almofada | |

A última é a mais interessante: o objeto está lá, mas o sensor não vê. Anote o
que você acha que explica isso.
