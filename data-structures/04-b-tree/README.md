# Gerador de Operações - Árvore B (B-Tree)

Este diretório contém um utilitário em C (`gerador.c`) desenvolvido para gerar valores operacionais dinâmicos baseados no Registro Acadêmico (RA) do estudante.

Os valores gerados (A, B, C e D) serviram como parâmetros para um exercício prático de simulação estrutural em uma Árvore B de ordem D=5. A dinâmica teórica consistiu em:
1. Inserir os valores A e B sequencialmente em uma árvore pré-existente.
2. Remover os valores C e D da estrutura resultante.
3. Desenhar e documentar o balanceamento (splits e merges) da árvore a cada iteração.

> **Nota de Portfólio:** Como a resolução teórica exigia a representação gráfica do estado da memória, este diretório preserva o algoritmo gerador que aplica operadores matemáticos e lógicos (*bitwise*) para derivar as chaves de simulação.

## 🚀 Como Executar

Compile o código utilizando o GCC:

```bash
gcc -o gerador gerador.c