# Barramento I2C

I2C e um jeito de varios dispositivos conversarem com o Arduino usando apenas
**dois fios**, compartilhados por todos.

| Fio | Nome | Funcao |
|---|---|---|
| SDA | dados | por onde a informacao passa |
| SCL | clock | o pulso que sincroniza a conversa |

No Arduino Uno sao os pinos **A4 (SDA)** e **A5 (SCL)**, e nao da para mudar.

## Por que isso importa

Sem I2C, o display sozinho consome seis pinos. Com um sensor e um motor no
mesmo projeto, os treze pinos digitais do Uno acabam rapido.

Com I2C, o display custa dois pinos. E se você acrescentar um relogio, um
sensor de temperatura e uma memoria, todos entram **nos mesmos dois fios**.

```
Arduino ──┬── SDA ──┬──────────┬──────────┬───
          └── SCL ──┼──────────┼──────────┼───
                    │          │          │
                 display    sensor     relogio
                  0x27       0x68       0x57
```

## Como cada um sabe que e com ele

Pelo **endereco**. Cada dispositivo tem um numero proprio, e o Arduino coloca
esse numero na linha antes de mandar a mensagem. Quem nao foi chamado ignora.

Por isso dois dispositivos com o mesmo endereco no mesmo barramento nao
funcionam. Muitos modulos trazem pontos de solda atras justamente para mudar o
endereco quando isso acontece.

## Descobrindo o endereco

Quando nada funciona e você nao sabe o endereco do modulo, existe um sketch
conhecido como **I2C Scanner**: ele varre os enderecos possiveis e imprime no
Monitor Serial os que responderam.

E o primeiro passo de diagnostico em qualquer problema de I2C.

## Os limites

| Item | Valor tipico |
|---|---|
| Comprimento dos fios | ate cerca de 1 metro |
| Velocidade padrao | 100 kHz |
| Dispositivos no mesmo barramento | dezenas |

Fio longo demais e a causa mais comum de I2C instavel: funciona na bancada e
falha quando o display vai para a ponta do robo.

**Mais detalhes:** [pinagem do Arduino Uno](https://github.com/matheusmouraut/tudo-que-voce-precisa-saber-sobre-robotica/blob/main/referencia/pinagem-arduino-uno.md)
