# Construindo o primeiro circuito no TinkerCAD

Um LED aceso pelo Arduino. Faça acompanhando o passo a passo.

## Montagem

1. Crie um circuito novo no TinkerCAD
2. Arraste um **Arduino Uno R3** para a bancada
3. Arraste uma **protoboard pequena**
4. Arraste um **LED** e encaixe em duas colunas diferentes da protoboard
5. Arraste um **resistor** e clique nele para mudar o valor para **220 Ω**
6. Ligue os fios:

| De | Para | Cor |
|---|---|---|
| Pino 8 do Arduino | uma ponta do resistor | qualquer |
| Outra ponta do resistor | perna longa do LED | qualquer |
| Perna curta do LED | trilha `−` da protoboard | preto |
| GND do Arduino | trilha `−` da protoboard | preto |

## Código

Clique em **Código**, mude o modo para **Texto** e apague o que estiver lá.
Escreva:

```cpp
#define LED 8

void setup() {
  pinMode(LED, OUTPUT);
}

void loop() {
  digitalWrite(LED, HIGH);
  delay(1000);
  digitalWrite(LED, LOW);
  delay(1000);
}
```

## Simulação

Clique em **Iniciar simulação**. O LED deve piscar a cada segundo.

## Experimente

| Mudança | O que acontece |
|---|---|
| Troque os dois `delay(1000)` por `delay(200)` | |
| Troque o resistor de 220 Ω por 10 kΩ | |
| Inverta as pernas do LED | |
| Apague a linha `pinMode(LED, OUTPUT)` | |

Anote o resultado de cada uma. Errar aqui não custa componente.

## Salvando e compartilhando

Clique em **Compartilhar** e copie o link. É por ele que você mostra o circuito
para o professor e para os colegas.
