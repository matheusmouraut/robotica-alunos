# Motor DC

O motor de corrente continua e o atuador mais simples que existe: ligou na
tensao, gira. Inverteu os fios, gira para o outro lado.

Diferente do servo da aula 04, ele **nao sabe onde esta**. Nao existe comando
de angulo. Ele so gira enquanto tiver energia.

| | Servo | Motor DC |
|---|---|---|
| Comando | angulo | liga e desliga |
| Sabe a posicao | sim | nao |
| Curso | 0 a 180 graus | infinito |
| Controle | ja vem pronto | por sua conta |

## A caixa de reducao

O motor puro gira muito rapido e com pouca forca. Para mover um carrinho, e o
contrario do que se precisa.

A **caixa de reducao** e o conjunto de engrenagens acoplado ao motor. Ela troca
velocidade por forca:

```
motor: 9000 rotacoes por minuto, forca quase nenhuma
          ↓  reducao de 1:48
roda:   190 rotacoes por minuto, forca 48 vezes maior
```

E por isso que o motor amarelo de kit vem sempre com a caixinha junto.

## Por que ele nao pode ir no pino do Arduino

Este e o ponto central da aula.

| | Consumo |
|---|---|
| LED | 15 mA |
| Pino do Arduino aguenta | 20 mA |
| Motor DC girando livre | 150 a 300 mA |
| Motor DC com carga | 500 mA ou mais |
| Motor DC travado | perto de 1 A |

O motor consome de dez a cinquenta vezes mais do que o pino entrega. Ligar
direto queima o pino, e pode levar a placa junto.

Alem disso, o motor e uma bobina. Quando desliga, ela devolve um pico de tensao
na direcao contraria que destroi componentes proximos.

A solucao para os dois problemas e a mesma: um **driver** no meio. E o assunto
da proxima pagina.

## Alimentacao

O motor nao e alimentado pelo Arduino. Ele e alimentado por uma fonte propria —
nos projetos, quatro pilhas AA.

```
Pilhas (+) ──── entrada de 12V da ponte H
Pilhas (−) ──┬── GND da ponte H
             └── GND do Arduino      ← este fio e obrigatorio
Pinos ────────── entradas de controle da ponte H
```

**O GND comum nao e opcional.** Sem ele, o Arduino e a ponte H nao tem a mesma
referencia de tensao, e o sinal enviado pelo pino nao significa nada do outro
lado. O circuito fica naquele estado pessimo de "as vezes funciona".

## Por que os dois motores nunca andam igual

Dois motores do mesmo lote, com a mesma tensao, giram em velocidades
ligeiramente diferentes. E normal: as engrenagens, as escovas e o atrito nunca
sao identicos.

Na pratica, o carrinho anda torto. As saidas sao compensar no codigo (um motor
com PWM um pouco menor) ou usar sensores para corrigir — que e o que a aula 09
comeca a fazer.

**Mais detalhes:** [alimentacao](https://github.com/matheusmouraut/tudo-que-voce-precisa-saber-sobre-robotica/blob/main/fundamentos/alimentacao.md)
