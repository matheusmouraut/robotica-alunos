# Comunicação serial

Serial é o jeito como o Arduino conversa com o computador pelo cabo USB. Os
dados vão um bit de cada vez, em fila — daí o nome.

## Abrindo a conversa

```cpp
Serial.begin(9600);
```

O número é a **velocidade**, em bits por segundo. Precisa ser o mesmo dos dois
lados: no código do Arduino e no programa que vai receber. Se forem diferentes,
o que aparece na tela são caracteres sem sentido.

## Enviando

| Comando | O que faz |
|---|---|
| `Serial.print(x)` | envia sem quebrar a linha |
| `Serial.println(x)` | envia e quebra a linha |

## O formato dos dados

Quando outro programa vai ler o que o Arduino manda, o formato precisa ser
combinado. No sonar, cada medição sai assim:

```cpp
Serial.print(i);          // 45
Serial.print(",");        // ,
Serial.print(distancia);  // 30
Serial.print(".");        // .
```

O resultado no cabo é uma sequência contínua:

```
45,30.46,29.47,31.48,120.
```

Dois caracteres fazem a separação:

| Caractere | Função |
|---|---|
| `,` | separa o ângulo da distância |
| `.` | marca o fim de uma medição |

Do outro lado, o Processing usa exatamente essas duas marcas para separar os
números:

```java
Porta_serial.bufferUntil('.');    // lê até o ponto
index1 = dados.indexOf(",");      // acha a vírgula
```

Sem essas marcas, os números chegariam grudados e não haveria como saber onde
termina um e começa o outro.

## Uma porta, um programa por vez

Este é o ponto que mais trava a aula.

O sistema operacional entrega a porta serial para **um programa de cada vez**.
Se o Monitor Serial da Arduino IDE estiver aberto, o Processing não consegue
abrir a porta e mostra:

```
Error opening serial port COM4: Port busy
```

A solução é sempre a mesma: feche o Monitor Serial antes de rodar o Processing.

## Descobrindo a porta certa

No Processing, esta linha usa a primeira porta que o computador encontrar:

```java
Porta_serial = new Serial(this, Serial.list()[0], 9600);
```

Se o computador tiver outros dispositivos ligados, a primeira porta pode não
ser a do Arduino. Nesse caso, troque pelo nome exato:

```java
Porta_serial = new Serial(this, "COM4", 9600);
```

O nome da porta aparece na Arduino IDE, em **Ferramentas → Porta**.
