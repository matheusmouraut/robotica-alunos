# Processing

O Arduino sabe medir, mas não sabe desenhar. Quem transforma os números em um
radar na tela é o **Processing**, um programa que roda no computador.

---

## O que é

Processing é um ambiente de programação feito para gráficos: desenho, animação
e visualização de dados. Foi criado para artistas e designers, e por isso o
básico é simples de aprender.

Ele é parecido com o Arduino IDE de propósito — a IDE do Arduino foi construída
a partir dele. Quem já usou um, reconhece o outro.

A semelhança mais útil é a estrutura do código:

| Arduino | Processing | O que faz |
|---|---|---|
| `setup()` | `setup()` | roda uma vez, no início |
| `loop()` | `draw()` | roda repetidamente |

## Instalando

Baixe em **[processing.org/download](https://processing.org/download)**.

Escolha a versão do seu sistema. O arquivo vem compactado: **não precisa
instalar**. Basta descompactar numa pasta e abrir o `processing.exe`.

## A janela

| Elemento | O que faz |
|---|---|
| Botão ▶ (Executar) | roda o programa e abre a janela do desenho |
| Botão ■ (Parar) | fecha a janela e encerra |
| Área de código | onde você escreve |
| Console (embaixo) | mensagens e erros |

## Abrindo o sonar

A pasta [`sonar/`](sonar/) tem dois arquivos:

| Arquivo | O que é |
|---|---|
| `sonar.pde` | o programa que desenha o radar |
| `ArialMT-48.vlw` | a fonte usada nos textos da tela |

**Os dois precisam ficar juntos na mesma pasta.** Sem a fonte, o programa abre
e trava.

A pasta precisa se chamar `sonar`, igual ao arquivo. É exigência do Processing:
se o nome não bater, ele pergunta se você quer mover o arquivo para uma pasta
nova.

Passo a passo:

1. Ligue o Arduino no USB, já com o `sonar.ino` enviado
2. **Feche o Monitor Serial da Arduino IDE**
3. Abra o Processing
4. **Arquivo → Abrir** e escolha `sonar/sonar.pde`
5. Clique em ▶

Uma janela abre com o radar desenhado, e a linha verde acompanha o movimento do
servo.

## Se der erro

| Mensagem | Causa | Solução |
|---|---|---|
| `Port busy` | Monitor Serial aberto | feche o Monitor Serial e rode de novo |
| `ArrayIndexOutOfBoundsException: 0` | nenhuma porta serial encontrada | conecte o Arduino antes de rodar |
| Janela abre em branco | Arduino sem o código enviado | envie o `sonar.ino` primeiro |
| Erro na linha do `loadFont` | fonte fora da pasta | coloque o `.vlw` junto do `.pde` |
| Radar desenha, mas nada aparece | porta errada | troque `Serial.list()[0]` pelo nome da porta |

A porta certa aparece na Arduino IDE, em **Ferramentas → Porta**. Para usá-la
diretamente, troque a linha por:

```java
Porta_serial = new Serial(this, "COM4", 9600);
```

## Ajustando

| O que mudar | Onde |
|---|---|
| Resolução da janela | `size(1355, 725)` no `setup()` |
| Cor do radar | `fill(98,245,31)` — valores RGB |
| Alcance mostrado | `if(iDistancia<40)` — em centímetros |
