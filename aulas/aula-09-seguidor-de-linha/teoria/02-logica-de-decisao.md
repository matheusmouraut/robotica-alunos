# Lógica de decisão

Dois sensores, duas respostas possíveis cada um. Quatro situações no total — e
cada uma pede uma ação.

É a primeira vez que o robô decide sozinho o que fazer.

## A tabela

| Esquerdo | Direito | Onde está a linha | O que fazer |
|---|---|---|---|
| branco | branco | entre os dois sensores | seguir reto |
| **preto** | branco | o carrinho saiu para a direita | voltar para a esquerda |
| branco | **preto** | o carrinho saiu para a esquerda | voltar para a direita |
| preto | preto | cruzamento ou fim da pista | parar |

Montar essa tabela **antes** de escrever o código é o que torna o programa
simples. Sem ela, vira tentativa e erro.

## Do papel para o código

Cada linha da tabela vira um ramo do `if`:

```cpp
if (!esquerdoNaLinha && !direitoNaLinha) {
  andar(VELOCIDADE, VELOCIDADE);      // reto
} else if (esquerdoNaLinha && !direitoNaLinha) {
  andar(0, VELOCIDADE);               // vira para a esquerda
} else if (!esquerdoNaLinha && direitoNaLinha) {
  andar(VELOCIDADE, 0);               // vira para a direita
} else {
  andar(0, 0);                        // para
}
```

## Os operadores

| Símbolo | Significado | Exemplo |
|---|---|---|
| `&&` | e | os dois precisam ser verdade |
| `\|\|` | ou | basta um ser verdade |
| `!` | não | inverte |

`!esquerdoNaLinha` se lê "o esquerdo **não** está na linha".

## Como o carrinho faz a curva

Não existe volante. A curva sai da diferença de velocidade entre as rodas:

| Roda esquerda | Roda direita | Resultado |
|---|---|---|
| rápida | rápida | reto |
| parada | rápida | curva fechada para a esquerda |
| lenta | rápida | curva aberta para a esquerda |
| trás | frente | gira no lugar |

No código do projeto, freamos uma roda por completo. Funciona, mas o
movimento fica aos trancos.

## Suavizando

Em vez de parar a roda, deixá-la mais lenta dá um movimento bem melhor:

```cpp
andar(60, VELOCIDADE);   // no lugar de andar(0, VELOCIDADE)
```

O número certo sai do teste na pista, não da conta.

## Por que velocidade baixa funciona melhor

Quanto mais rápido, menos tempo o robô tem para reagir entre uma leitura e a
próxima. Em curva fechada, ele passa direto antes de perceber.

Comece devagar — 150 no PWM é um bom ponto de partida — e aumente só depois que
o percurso estiver fechando.

## O próximo passo

A lógica desta aula é de ação imediata: o robô olha, decide, age, esquece. Ele
não guarda nada do que aconteceu antes.

Na aula 10 isso muda: o robô passa a ter **estados**, e o que ele faz depende
também do que estava fazendo.

**Mais detalhes:** [estruturas de controle](https://github.com/matheusmouraut/tudo-que-voce-precisa-saber-sobre-robotica/blob/main/programacao/estruturas-de-controle.md)
