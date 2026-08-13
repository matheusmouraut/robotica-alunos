# Como entregar

Toda entrega vai para `entregas/seu-usuario/`, seguindo a mesma estrutura das
aulas.

---

## O que conta como entrega

Para cada projeto pedido pelo professor:

1. **Foto ou vídeo** do circuito funcionando (15 segundos já bastam)
2. **O código** como ficou na sua bancada
3. **O README preenchido** dizendo o que funcionou e o que deu errado

---

## Passo a passo

### 1. Crie sua branch

```bash
git checkout main
git pull
git checkout -b entrega/seu-usuario-aula-04
```

### 2. Monte sua pasta

Copie a estrutura de `entregas/exemplo-usuario/`, troque o nome e preencha:

```
entregas/
└── seu-usuario/
    └── aula-04/
        └── projeto-01-servo-movimento/
            ├── README.md
            ├── codigo/
            └── foto/
```

### 3. Envie

```bash
git add entregas/seu-usuario/
git commit -m "entrega: aula 04 - Seu Nome"
git push origin entrega/seu-usuario-aula-04
```

### 4. Abra o Pull Request

No GitHub, botão **Compare & pull request**. Preencha e pronto.

---

## Erros comuns

| Erro | Como evitar |
|---|---|
| Vídeo de 3 minutos com 200 MB | 15 segundos, na horizontal, resolve |
| Foto onde não dá para ver o circuito | apoie o celular, luz do lado |
| Commit direto na `main` | sempre crie a branch antes |
| Pasta com acento ou espaço | `joao-silva`, não `João Silva` |
| Entregar só o código, sem o README | o README é onde você mostra que entendeu |

---

## Prazo

Até o início da aula seguinte. Entrega atrasada é aceita e vale menos XP. Não
entregar é a única coisa que zera.

---

## Git em cinco comandos

```bash
git status                      # o que mudou
git add <arquivo>               # marca para enviar
git commit -m "mensagem"        # empacota
git push origin <branch>        # envia para o GitHub
git checkout main && git pull   # volta para a main e atualiza
```

Travou? Abra uma issue. Ninguém aqui nasceu sabendo Git.
