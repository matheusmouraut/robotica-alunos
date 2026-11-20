# Projeto 01 — Lendo o sensor de linha

Mostra no Monitor Serial o que cada sensor está vendo. Serve para descobrir o
limiar da sua pista, antes de ligar os motores.

Sem este passo, o seguidor vira tentativa e erro.

---

## Ligações

| De | Para |
|---|---|
| Sensor esquerdo — saída analógica | A0 |
| Sensor direito — saída analógica | A1 |
| VCC dos dois sensores | 5 V |
| GND dos dois sensores | GND |

## Componentes

Lista completa em [`componentes/componentes.csv`](componentes/componentes.csv).

## Código

[`codigo/lendo-o-sensor/lendo-o-sensor.ino`](codigo/lendo-o-sensor/lendo-o-sensor.ino)

## A medição

Abra o Monitor Serial em 9600, segure o sensor a uns 5 mm do chão e anote:

| Superfície | Sensor esquerdo | Sensor direito |
|---|---|---|
| Papel branco | | |
| Fita preta | | |

O limiar do próximo projeto é um número entre os dois.

Se os valores ficarem parecidos demais, ajuste a altura antes de qualquer outra
coisa. O sensor trabalha entre 3 e 8 mm do chão.

## Experimente

| Mudança | O que acontece |
|---|---|
| Afastar o sensor para 2 cm do chão | |
| Encostar o sensor no papel | |
| Testar sobre papel brilhante | |
| Apontar a lanterna do celular no sensor | |
