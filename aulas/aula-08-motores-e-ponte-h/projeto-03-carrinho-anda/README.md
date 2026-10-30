# Projeto 03 — O carrinho anda

Dois motores. O carrinho anda para frente, para trás, gira para a esquerda e
gira para a direita.

É o primeiro projeto que sai da bancada.

---

## Ligações

| De | Para |
|---|---|
| Pino 10 | ENA |
| Pino 9 | IN1 |
| Pino 8 | IN2 |
| Pino 7 | IN3 |
| Pino 6 | IN4 |
| Pino 5 | ENB |
| OUT1 e OUT2 | motor da esquerda |
| OUT3 e OUT4 | motor da direita |
| Positivo das pilhas | entrada 12V |
| Negativo das pilhas | GND da ponte H |
| GND da ponte H | GND do Arduino |

Os pinos 10 e 5 têm til e controlam a velocidade de cada lado.

## Chassi

Os arquivos para impressão ficam em [`3d/`](3d/).

## Componentes

Lista completa em [`componentes/componentes.csv`](componentes/componentes.csv).

## Código

[`codigo/carrinho-anda/carrinho-anda.ino`](codigo/carrinho-anda/carrinho-anda.ino)

## Se um motor girar ao contrário

Inverta os dois fios desse motor no borne da ponte H. Não mexa no código.

Esse é o erro mais comum do projeto, e é de montagem, não de programação.

## Se o carrinho andar torto

Normal. Dois motores nunca giram exatamente na mesma velocidade.

A correção é dar velocidades diferentes para cada lado:

```cpp
analogWrite(ENA, VELOCIDADE);
analogWrite(ENB, VELOCIDADE - 15);
```

O número certo sai no teste, não na conta.

## Experimente

| Mudança | O que acontece |
|---|---|
| Deixar só uma roda girando | |
| Trocar `VELOCIDADE` para 255 | |
| Diminuir o tempo do `girarEsquerda` para 400 | |
| Rodar o carrinho no chão liso e depois no carpete | |
