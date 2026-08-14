# Estrutura do código

Todo programa de Arduino tem duas partes obrigatórias:

```cpp
void setup() {
  // roda UMA vez, quando a placa liga
}

void loop() {
  // roda para sempre, do começo ao fim, repetidamente
}
```

## O que vai em cada uma

| `setup()` | `loop()` |
|---|---|
| `pinMode()` | ler sensores |
| `Serial.begin()` | tomar decisões |
| posição inicial de atuadores | acionar saídas |

Regra prática: **configuração** no `setup()`, **comportamento** no `loop()`.

## Um programa completo

```cpp
/*
  Comentário explicando o que o programa faz.
*/

#define LED 8        // dá nome ao número do pino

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

## Comandos básicos

| Comando | O que faz |
|---|---|
| `pinMode(pino, OUTPUT)` | define o pino como saída |
| `pinMode(pino, INPUT)` | define o pino como entrada |
| `digitalWrite(pino, HIGH)` | liga o pino (5 V) |
| `digitalWrite(pino, LOW)` | desliga o pino (0 V) |
| `digitalRead(pino)` | lê se o pino está em HIGH ou LOW |
| `analogRead(pino)` | lê um valor de 0 a 1023 |
| `analogWrite(pino, valor)` | escreve um valor de 0 a 255 (só pinos com `~`) |
| `delay(ms)` | pausa o programa; 1000 = 1 segundo |

## Comentários

Tudo que vem depois de `//` é ignorado pelo Arduino. Serve para explicar o
código para quem for ler depois — inclusive você.

```cpp
digitalWrite(LED, HIGH);   // acende o LED
```

Para várias linhas, use `/*` e `*/`.

## Por que usar `#define`

```cpp
#define LED 8              // bom
digitalWrite(8, HIGH);     // ruim
```

Quando o fio muda de pino, você altera uma linha em vez de procurar o número 8
espalhado pelo código todo. E o nome diz o que aquele pino é.
