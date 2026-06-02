# Lista Ligada (Linked List) Simples

Este diretório contém a implementação de uma lista ligada (ou encadeada) simples em C. 

O algoritmo (`linkedlist.c`) demonstra conceitos fundamentais de estruturas de dados dinâmicas:
* Alocação dinâmica de memória para novos nós (`malloc`).
* Inserção de elementos no final da lista.
* Travessia iterativa para impressão dos dados em ordem.
* Travessia recursiva para impressão dos dados em ordem reversa.
* Liberação de memória (`free`) recursiva para evitar *memory leaks*.

## 🚀 Como Executar

Compile o código utilizando o GCC:

```bash
gcc -o linkedlist linkedlist.c