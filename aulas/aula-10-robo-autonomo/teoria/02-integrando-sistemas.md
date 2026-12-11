# Integrando sistemas

O robô desta aula não traz nenhum componente novo. Tudo já apareceu antes:

| Peça | Veio da aula |
|---|---|
| Servo | 04 |
| Sensor ultrassônico | 03 e 05 |
| Varredura com servo | 05 |
| Motores e ponte H | 08 |
| Decisão por sensor | 09 |

O que é novo é fazer tudo funcionar **junto**. E isso tem problemas próprios,
que não aparecem quando cada peça é testada sozinha.

## Problema 1: os pinos acabam

O Arduino Uno tem 13 pinos digitais. Este robô usa:

| Uso | Pinos |
|---|---|
| Ponte H | 6 |
| Sensor ultrassônico | 2 |
| Servo | 1 |
| **Total** | **9** |

Sobram quatro, e dois deles (0 e 1) são da serial. Acrescentar um display sem
I2C seria impossível.

É por isso que a aula 07 insistiu na economia de pinos.

## Problema 2: a corrente

Dois motores, um servo e um sensor no mesmo circuito. Os motores sozinhos já
puxam mais do que o Arduino entrega.

A regra que resolve:

```
Pilhas ──┬── motores, pela ponte H
         └── GND comum com o Arduino

USB ou bateria própria ── Arduino, servo e sensor
```

Se o servo começar a tremer quando os motores partem, é isso. O pico de
corrente derruba a tensão e todo mundo sente.

## Problema 3: medir enquanto se move

O sensor ultrassônico mede o tempo do eco. Se o robô estiver em movimento — ou
se o servo acabou de girar e ainda balança —, a leitura sai errada.

Por isso o código:

1. **para** o carrinho antes de olhar para os lados
2. espera o servo chegar e assentar antes de medir

Os `delay(400)` depois de cada `servo.write()` existem por esse motivo. Tirar
esses delays faz o robô decidir com dados ruins.

## Problema 4: o cone de 15 graus

O sensor enxerga um cone estreito. Olhar só para a frente deixa de fora
qualquer coisa que venha de lado.

O servo existe justamente para cobrir isso: três olhadas (frente, esquerda,
direita) em vez de uma.

Mesmo assim, o robô é cego para o que está rente ao chão, para objetos muito
finos e para superfícies que absorvem o som. Isso não se resolve com código.

## Ordem de montagem

Nunca monte tudo de uma vez. A ordem que funciona:

1. Motores sozinhos, com o código da aula 08
2. Sensor sozinho, com o Monitor Serial
3. Servo sozinho, com o código da aula 04
4. Sensor mais motores: o projeto 01 desta aula
5. Tudo junto: o projeto 02

Se o passo 5 falhar e os quatro anteriores tiverem passado, o problema está na
junção — e são poucos suspeitos.

Montar tudo de uma vez e não funcionar deixa quinze suspeitos.
