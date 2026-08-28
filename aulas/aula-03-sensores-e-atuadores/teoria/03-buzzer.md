# Buzzer

Emissor sonoro. Existem dois tipos, e escolher o errado estraga o projeto.

| Tipo | Como identificar | O que faz |
|---|---|---|
| **Ativo** | vem lacrado com adesivo | apita numa frequência fixa |
| **Passivo** | parte de baixo aberta, mostra a bobina | toca qualquer frequência |

Para tocar notas diferentes, precisa ser o **passivo**.

## Como ele emite som

Dentro do buzzer existe uma placa fina que vibra quando recebe pulsos
elétricos. Essa vibração empurra o ar e produz som.

A **frequência** dos pulsos define a altura da nota: quantas vezes por segundo
a placa vibra.

| Frequência | Resultado |
|---|---|
| 200 Hz | som grave |
| 440 Hz | nota lá |
| 2000 Hz | som agudo |

Dobrar a frequência sobe uma oitava.

## No código

```cpp
tone(BUZZER, 440);    // toca 440 Hz e continua tocando
delay(500);
noTone(BUZZER);       // para o som
```

O `tone()` não trava o programa: ele deixa o som tocando e a execução segue.
Por isso o `noTone()` é necessário — sem ele, o buzzer nunca para.

## Notas musicais

| Nota | Frequência (Hz) |
|---|---|
| dó | 262 |
| ré | 294 |
| mi | 330 |
| fá | 349 |
| sol | 392 |
| lá | 440 |
| si | 494 |

## Um detalhe que pega de surpresa

A função `tone()` usa o mesmo temporizador interno que controla o PWM dos
pinos **3 e 11**. Enquanto o buzzer estiver tocando, o `analogWrite()` nesses
dois pinos não funciona direito.

Se um LED com brilho variável parou de funcionar depois que o som entrou no
projeto, é isso. Mude o LED para outro pino com til.

**Mais detalhes:** [buzzer](https://github.com/matheusmouraut/tudo-que-voce-precisa-saber-sobre-robotica/blob/main/componentes/buzzer.md)
