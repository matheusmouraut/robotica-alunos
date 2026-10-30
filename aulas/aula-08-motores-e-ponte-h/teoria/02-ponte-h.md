# Ponte H

A ponte H e o circuito que fica entre o Arduino e o motor. Ela resolve dois
problemas de uma vez:

1. **Corrente.** O Arduino manda um sinal fraco; a ponte H chaveia a corrente
   forte das pilhas.
2. **Sentido.** Ela consegue inverter a polaridade aplicada ao motor sem que
   ninguem troque fio nenhum.

## De onde vem o nome

Dos quatro interruptores em volta do motor, que no esquema formam a letra H:

```
   +V          +V
    │           │
   [A]         [B]
    │           │
    ├──( M )────┤
    │           │
   [C]         [D]
    │           │
   GND         GND
```

| Fechados | Resultado |
|---|---|
| A e D | corrente num sentido: motor gira para um lado |
| B e C | corrente no outro sentido: motor gira para o outro lado |
| nenhum | motor livre |
| A e B (ou C e D) | curto-circuito — e por isso que o modulo nao deixa |

## O modulo L298N

E o mais comum em kit didatico. Controla **dois motores**.

| Pino | Funcao |
|---|---|
| ENA | velocidade do motor A (precisa de pino PWM) |
| IN1, IN2 | sentido do motor A |
| IN3, IN4 | sentido do motor B |
| ENB | velocidade do motor B (precisa de pino PWM) |
| 12V | positivo da bateria |
| GND | negativo da bateria e GND do Arduino |
| 5V | saida de 5 V do regulador interno |
| OUT1 a OUT4 | os fios dos motores |

## A tabela que resolve tudo

| IN1 | IN2 | Motor A |
|---|---|---|
| HIGH | LOW | gira para um lado |
| LOW | HIGH | gira para o outro |
| LOW | LOW | parado, livre |
| HIGH | HIGH | parado, travado |

E o `ENA` decide **com que forca**:

```cpp
analogWrite(ENA, 255);   // velocidade maxima
analogWrite(ENA, 128);   // metade
analogWrite(ENA, 0);     // parado
```

Os dois comandos trabalham juntos: os `IN` dizem para onde, o `EN` diz quanto.

## O jumper do 5V

O L298N tem um jumper pequeno perto da entrada de alimentacao. Ele liga um
regulador interno que transforma os 12 V da bateria em 5 V.

| Jumper | Quando usar |
|---|---|
| Colocado | alimentacao entre 7 e 12 V; a placa gera os proprios 5 V |
| Retirado | alimentacao acima de 12 V, ou 5 V entrando por fora |

Com o jumper colocado, o pino 5V da ponte H vira uma **saida** e pode alimentar
o Arduino. Com ele retirado, aquele pino vira **entrada** — e ligar errado ali
queima a placa.

Na duvida, deixe como veio e alimente o Arduino pelo USB.

## A queda de tensao

O L298N consome cerca de 2 V do que passa por ele. Com quatro pilhas AA
(6 V), o motor recebe por volta de 4 V.

E por isso que o carrinho anda mais devagar do que se esperava, e por isso que
muita montagem usa seis pilhas em vez de quatro.

Drivers mais modernos como o TB6612FNG perdem bem menos e costumam custar o
mesmo. Para um carrinho novo, vale considerar.

## O que mais queima

| Erro | Resultado |
|---|---|
| GND nao comum | o circuito nao responde, sem dar erro claro |
| Motor ligado direto no pino | pino queimado |
| Jumper do 5V errado com fonte externa | regulador queimado |
| ENA num pino sem til | so velocidade total ou parado |

**Mais detalhes:** [leitura analogica e PWM](https://github.com/matheusmouraut/tudo-que-voce-precisa-saber-sobre-robotica/blob/main/programacao/analogico-e-pwm.md)
