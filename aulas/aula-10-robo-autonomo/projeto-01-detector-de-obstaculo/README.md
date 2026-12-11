# Projeto 01 — Detector de obstáculo

O carrinho anda para frente e para quando encontra algo pela frente. É a versão
mais simples de um robô que decide sozinho.

Serve de teste antes de montar o servo em cima.

---

## Ligações

| De | Para |
|---|---|
| HC-SR04 — Trig | pino 4 |
| HC-SR04 — Echo | pino 3 |
| Pino 10 | ENA |
| Pino 9 | IN1 |
| Pino 8 | IN2 |
| Pino 7 | IN3 |
| Pino 6 | IN4 |
| Pino 5 | ENB |
| Positivo das pilhas | entrada 12V da ponte H |
| Negativo das pilhas | GND da ponte H e GND do Arduino |

Repare que o Trig e o Echo mudaram de pino em relação à aula 05. Os pinos 9 e
10 agora são da ponte H.

## Componentes

Lista completa em [`componentes/componentes.csv`](componentes/componentes.csv).

## Código

[`codigo/detector-de-obstaculo/detector-de-obstaculo.ino`](codigo/detector-de-obstaculo/detector-de-obstaculo.ino)

## Experimente

| Mudança | O que acontece |
|---|---|
| Trocar `DISTANCIA_SEGURA` para 10 | |
| Trocar `VELOCIDADE` para 220 | |
| Colocar uma almofada na frente | |
| Apontar o carrinho para a quina de uma parede | |

As duas últimas mostram os limites do sensor, e preparam a discussão do projeto
seguinte.
