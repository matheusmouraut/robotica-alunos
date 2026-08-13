# Ajustar os links para o repositório geral

Os arquivos de teoria apontam para o repositório
`tudo-que-voce-precisa-saber-sobre-robotica` usando `matheusmouraut` como
marcador.

Depois de criar os repositórios no GitHub, rode uma vez em cada pasta,
trocando pelo seu usuário:

```bash
grep -rl "matheusmouraut" . --include=*.md | xargs sed -i 's|matheusmouraut|matheus|g'
```

No macOS, use `sed -i ''` no lugar de `sed -i`.

Para conferir se sobrou algum:

```bash
grep -rn "matheusmouraut" . --include=*.md
```
