# Leitor de Notas de Alunos (Student Grades Parser)

Este mini-projeto demonstra a manipulação de ficheiros de texto (`FILE I/O`) em conjunto com a alocação dinâmica de estruturas (`structs`) na linguagem C.

O programa abre um ficheiro de texto contendo os nomes e as notas de vários alunos, analisa o número total de registos, aloca dinamicamente a memória necessária e carrega as informações para um vetor de estruturas para posterior processamento ou exibição.

A arquitetura do código está dividida em:
* Definição de estruturas e funções utilitárias (`cabecalho.h`).
* Fluxo principal de execução (`leitor-notas.c`).

## 📂 Arquivos

* `cabecalho.h`: Biblioteca local contendo a definição da `struct Alunos` e as funções de leitura e impressão.
* `leitor-notas.c`: Ficheiro principal contendo a função `main`.
* `Notas.txt`: Ficheiro de texto de exemplo com os dados dos alunos.

## 🚀 Como Executar

Compile o código utilizando o `gcc`. Note que, como toda a lógica está definida no ficheiro de cabeçalho incluído no topo, basta compilar o ficheiro principal:

```bash
gcc -o leitor leitor-notas.c