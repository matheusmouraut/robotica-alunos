# Servo motor SG90

Motor que vai para um **ângulo** e fica lá. Diferente de um motor comum, que
só gira sem parar.

Por dentro ele tem motor, engrenagens de redução e um sensor de posição ligado
a um controlador. Ou seja: o controle já vem pronto de fábrica. Você manda o
ângulo, ele se encarrega de chegar lá e ficar.

## Os três fios

| Cor | Função | Onde vai |
|---|---|---|
| Marrom | GND | GND |
| Vermelho | alimentação | 5 V |
| Laranja | sinal | qualquer pino digital |

Alguns fabricantes usam preto, vermelho e amarelo. A ordem é a mesma.

## A biblioteca

O servo é comandado por pulsos de largura precisa, repetidos a cada 20
milissegundos. Fazer isso na mão é possível e trabalhoso. A biblioteca
`Servo.h` resolve:

```cpp
#include <Servo.h>

Servo servo;

void setup() {
  servo.attach(6);     // liga o objeto ao pino 6
  servo.write(90);     // vai para 90 graus
}
```

| Comando | O que faz |
|---|---|
| `servo.attach(pino)` | associa o servo a um pino |
| `servo.write(angulo)` | manda o servo para um ângulo de 0 a 180 |
| `servo.read()` | devolve o último ângulo enviado |

## Ajustando o curso

O curso real varia de peça para peça. Quando o servo bate no limite e emite um
"tec", o `attach()` aceita dois números a mais:

```cpp
servo.attach(6, 900, 2100);
//              ↑     ↑
//        pulso do  pulso do
//        0 grau    180 graus (em microssegundos)
```

## Especificações

| Item | Valor |
|---|---|
| Tensão | 4,8 a 6 V |
| Torque | cerca de 1,8 kgf·cm |
| Curso | 0 a 180 graus |
| Corrente parado | 10 mA |
| Corrente girando | 100 a 250 mA |

## Alimentação

Um servo sem carga funciona no 5 V do Arduino. **Dois servos, ou um servo com
carga, não.** O pico de corrente derruba a tensão e a placa reinicia — e o
sintoma parece um problema de código.

Com fonte externa, o GND precisa ser comum entre a fonte e o Arduino. Sem esse
fio, o circuito fica no pior estado possível: às vezes funciona, às vezes não.

## Nunca force o braço com a mão

Com o servo ligado, girar o braço à força quebra as engrenagens, que são de
plástico. Para reposicionar, desligue primeiro.

**Mais detalhes:** [servo motor SG90](https://github.com/matheusmouraut/tudo-que-voce-precisa-saber-sobre-robotica/blob/main/componentes/servo-sg90.md)
