# Interface do TinkerCAD

## A tela

| Área | O que é |
|---|---|
| Centro | a bancada, onde você monta o circuito |
| Painel direito | lista de componentes para arrastar |
| Botão **Código** | abre o editor de código |
| Botão **Iniciar simulação** | liga o circuito |
| Botão **Compartilhar** | gera o link do projeto |

## Montando

**Adicionar componente:** procure no painel da direita e arraste para a bancada.

**Ligar um fio:** clique em um furo ou terminal, depois clique no destino. Um
fio aparece ligando os dois.

**Mudar a cor do fio:** clique no fio e escolha a cor no menu que aparece.
Use vermelho para 5 V e preto para GND — isso deixa o circuito legível.

**Mudar um valor:** clique no componente. Aparece uma caixa onde você troca,
por exemplo, o valor do resistor.

**Girar:** selecione e aperte `R`.

**Apagar:** selecione e aperte `Delete`.

## O editor de código

O botão **Código** abre um painel com três modos:

| Modo | O que é |
|---|---|
| Blocos | monta o programa arrastando peças |
| Blocos + Texto | mostra os dois lado a lado |
| Texto | o código igual ao do Arduino IDE |

Usamos o modo **Texto**. O modo Blocos + Texto é útil no começo, porque mostra
o código sendo formado conforme você monta os blocos.

## Monitor serial

Dentro do painel de código existe um botão **Monitor serial**. É o equivalente
ao Monitor Serial do Arduino IDE: mostra o que o `Serial.println()` envia.

## Exportando o projeto

Quando o circuito estiver pronto:

| O que exportar | Onde |
|---|---|
| Imagem da montagem | captura de tela |
| Lista de componentes | painel de componentes → exportar CSV |
| Esquemático | trocar para vista de esquema e baixar em PDF |
| Link para compartilhar | botão **Compartilhar** → copiar link |
