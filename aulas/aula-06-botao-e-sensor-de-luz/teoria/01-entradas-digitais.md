# Entradas digitais

Ate aqui o Arduino so mandava sinal: acendia LED, girava servo, tocava buzzer.
Agora ele comeca a **receber**.

```cpp
pinMode(PINO_BOTAO, INPUT);
int estado = digitalRead(PINO_BOTAO);
```

O `digitalRead()` devolve `HIGH` ou `LOW`. Nao existe valor no meio.

## O pino flutuante

Este e o ponto que confunde todo mundo na primeira vez.

Um pino de entrada **sem nada ligado** nao fica em zero. Ele fica *flutuando*:
capta o ruido eletrico do ambiente e le ora `HIGH`, ora `LOW`, sozinho, sem
ninguem encostar.

O botao sozinho nao resolve isso. Quando ele esta solto, o pino nao esta ligado
a lugar nenhum — esta exatamente na situacao descrita acima.

## O resistor de pull-down

A solucao e dar ao pino um caminho ate o GND quando o botao esta solto:

```
5V ──┤ botao ├──┬── pino 2
                │
              [10kΩ]
                │
               GND
```

| Botao | Caminho | Leitura |
|---|---|---|
| Solto | pino ligado ao GND pelo resistor | `LOW` |
| Apertado | pino ligado ao 5V direto | `HIGH` |

O resistor de 10 kΩ e alto o bastante para nao atrapalhar o 5V quando o botao
fecha, e baixo o bastante para segurar o pino em zero quando ele abre.

## O pull-up interno

O Arduino tem um resistor embutido que faz o mesmo trabalho ao contrario:

```cpp
pinMode(PINO_BOTAO, INPUT_PULLUP);
```

Com ele, o botao vai entre o pino e o **GND**, e nenhum resistor externo e
necessario. A contrapartida e que a logica inverte: solto le `HIGH`, apertado
le `LOW`.

| | Pull-down externo | `INPUT_PULLUP` |
|---|---|---|
| Resistor | 10 kΩ por fora | embutido |
| Botao liga o pino ao | 5V | GND |
| Solto | `LOW` | `HIGH` |
| Apertado | `HIGH` | `LOW` |

Nesta aula usamos o pull-down externo, porque ele deixa o circuito visivel na
protoboard e a logica direta.

## O botao de quatro pernas

O push-button comum tem quatro pernas, mas sao so **dois contatos**: as pernas
opostas duas a duas ja vem ligadas por dentro.

```
1 ──┐        ┌── 2        1 e 3 ja sao o mesmo ponto
    │  ┌──┐  │            2 e 4 tambem
    └──┤  ├──┘            apertar liga um par ao outro
3 ──┘  └──┘  └── 4
```

Se o botao parecer sempre pressionado, ele esta girado 90 graus na protoboard.
Gire-o.

## Bounce

O contato metalico do botao vibra por alguns milissegundos ao fechar. O Arduino
e rapido o bastante para ler isso como varios apertos seguidos.

Para acender enquanto aperta, isso nao incomoda. Para **contar** apertos ou
alternar um estado, incomoda muito — e por isso o projeto 02 tem um
`delay(50)` depois da troca.

**Mais detalhes:** [push-button](https://github.com/matheusmouraut/tudo-que-voce-precisa-saber-sobre-robotica/blob/main/componentes/push-button.md) ·
[entrada e saida digital](https://github.com/matheusmouraut/tudo-que-voce-precisa-saber-sobre-robotica/blob/main/programacao/entrada-e-saida-digital.md)
