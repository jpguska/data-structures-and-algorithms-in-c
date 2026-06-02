# Alocação Dinâmica de Matrizes (Matrix Allocation)

Este algoritmo é um laboratório de testes focado no gerenciamento dinâmico de memória em C (`malloc` e `free`). 

O foco principal é a criação e manipulação segura de matrizes bidimensionais (neste caso, um vetor de strings). O código demonstra o padrão correto da indústria para alocar um "Vetor de Ponteiros", onde o vetor principal é alocado primeiro e, em seguida, cada linha (string) é alocada individualmente.

## 🚀 Como Executar

Compile o código utilizando o `gcc`:

```bash
gcc -o matriz alocacao-matriz.c