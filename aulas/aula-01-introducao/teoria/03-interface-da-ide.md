# Interface do Arduino IDE

## A janela

| Elemento | O que faz |
|---|---|
| Seta (Upload) | compila e envia o código para a placa |
| Visto (Verificar) | só compila, para checar erros, sem enviar |
| Área de código | onde você escreve |
| Console (embaixo) | mensagens de erro e resultado da compilação |
| Monitor Serial | mostra o que a placa envia pelo cabo USB |

## Menus que você vai usar sempre

**Ferramentas → Placa** — precisa estar em Arduino Uno.

**Ferramentas → Porta** — precisa estar na porta onde a placa está ligada. Se
você desconectar e reconectar, confira de novo.

**Ferramentas → Monitor Serial** — abre a janela que mostra os valores enviados
pelo `Serial.println()`. O número de velocidade no canto (baud) precisa ser o
mesmo que está no código, normalmente **9600**.

**Ferramentas → Gerenciar Bibliotecas** — instala bibliotecas extras, como as
que controlam servos e displays.

## Lendo um erro

Quando a compilação falha, o console fica vermelho e mostra a linha do
problema. Os erros mais comuns no começo:

| Mensagem | O que significa |
|---|---|
| `expected ';' before...` | faltou ponto e vírgula na linha anterior |
| `'x' was not declared in this scope` | variável escrita errada ou não criada |
| `expected '}' at end of input` | faltou fechar uma chave |
| `stk500_getsync()` | placa ou porta errada em Ferramentas |

O erro sempre aponta a linha onde o compilador **percebeu** o problema, que
muitas vezes é a linha seguinte à que tem o erro de verdade.
