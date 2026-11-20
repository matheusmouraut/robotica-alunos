# Projeto 02 — Seguidor de linha

O carrinho segue uma fita preta no chão. Dois sensores apontam para baixo e o
código decide, a cada volta do `loop()`, para onde corrigir.

---

## Ligações

| De | Para |
|---|---|
| Sensor esquerdo | A0 |
| Sensor direito | A1 |
| Pino 10 | ENA |
| Pino 9 | IN1 |
| Pino 8 | IN2 |
| Pino 7 | IN3 |
| Pino 6 | IN4 |
| Pino 5 | ENB |
| Positivo das pilhas | entrada 12V da ponte H |
| Negativo das pilhas | GND da ponte H e GND do Arduino |

Os sensores ficam na frente do carrinho, apontados para o chão, a uns 5 mm de
altura e separados por pouco mais que a largura da fita.

## Componentes

Lista completa em [`componentes/componentes.csv`](componentes/componentes.csv).

## Código

[`codigo/seguidor-de-linha/seguidor-de-linha.ino`](codigo/seguidor-de-linha/seguidor-de-linha.ino)

## A tabela de decisão

| Esquerdo | Direito | O carrinho faz |
|---|---|---|
| branco | branco | segue reto |
| preto | branco | vira para a esquerda |
| branco | preto | vira para a direita |
| preto | preto | para |

## Ajustando

Dois números resolvem quase tudo:

| Constante | Quando mexer |
|---|---|
| `LIMIAR` | o carrinho não reconhece a linha |
| `VELOCIDADE` | o carrinho perde a pista nas curvas |

Comece com `VELOCIDADE` em 150. Só aumente depois que o percurso estiver
fechando sem erro.

## A pista

| Item | Recomendação |
|---|---|
| Fundo | papel branco fosco |
| Linha | fita isolante preta de 19 mm |
| Curvas | raio aberto |
| Luz | sem sol direto, sem reflexo de lâmpada |

## Experimente

| Mudança | O que acontece |
|---|---|
| Trocar `andar(0, VELOCIDADE)` por `andar(60, VELOCIDADE)` | |
| Subir a `VELOCIDADE` para 220 | |
| Fazer uma curva bem fechada na pista | |
| Cruzar duas fitas em X | |

A primeira linha é a mais interessante: o movimento deixa de ser aos trancos.
