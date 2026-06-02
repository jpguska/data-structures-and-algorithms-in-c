# Fundamentos de C (C Fundamentals)

Este diretório funciona como uma caixa de ferramentas e um registo de exercícios focados nos fundamentos da linguagem C. Os algoritmos aqui presentes resolvem problemas de baixo nível e manipulação direta de memória.

## 📂 Ficheiros e Funcionalidades

* **`conversao-binario.c`**: Algoritmo que utiliza operadores *bitwise* (deslocamento de bits `>>` e máscara `&`) para converter números decimais para binário.
* **`inverte-texto.c`**: Manipulação in-place de matrizes de caracteres (*strings*) para inverter palavras utilizando troca de posições baseada no tamanho da string.
* **`limpa-emails.c`**: Um *parser* completo que lê um ficheiro de texto contendo emails, remove caracteres indesejados (como pontos e o modificador `+` em aliases), remove duplicados e exporta o resultado limpo para um novo ficheiro `output.txt`.
* **Exercícios de Alocação e Ponteiros:**
    * `desenha-circulo.c`: Geração de matrizes no terminal utilizando funções matemáticas (`math.h`).
    * `alocacao-matriz.c`: Comparação prática de alocação de matrizes em blocos contíguos versus arrays de ponteiros dinâmicos.
    * `texto-colorido.c`: Manipulação do buffer do terminal Windows (via `<windows.h>`) para colorir saídas.
    * `leitor-notas.c`: Leitura estruturada de ficheiros criando um vetor dinâmico de `structs` e gerindo a memória de acordo.

## 🚀 Como Executar

Cada ficheiro é independente e deve ser compilado individualmente via `gcc`. Por exemplo:

```bash
gcc -o binario conversao-binario.c
./binario