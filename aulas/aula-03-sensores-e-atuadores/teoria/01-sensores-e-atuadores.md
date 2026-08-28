# Sensores e atuadores

Duas categorias que dividem quase tudo o que se liga a um Arduino:

| | Sensor | Atuador |
|---|---|---|
| O que faz | transforma uma grandeza física em sinal elétrico | transforma sinal elétrico em ação física |
| Direção | mundo → Arduino | Arduino → mundo |
| Comando típico | `digitalRead()`, `analogRead()` | `digitalWrite()`, `analogWrite()`, `tone()` |
| Exemplos | botão, LDR, ultrassônico, temperatura | LED, buzzer, servo, motor |

## O ciclo

Todo projeto de robótica segue o mesmo ciclo:

```
sensor  →  decisão no código  →  atuador
 (ler)        (comparar)          (agir)
```

Nesta aula o ciclo aparece inteiro pela primeira vez: o sensor ultrassônico
mede a distância, o código compara com um valor, e o buzzer apita.

Nas aulas anteriores só existia a parte do atuador — o LED acendia porque o
código mandava, não porque algo foi medido.
