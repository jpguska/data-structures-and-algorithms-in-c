# Filas (Queues) em C

Este diretório contém implementações clássicas da estrutura de dados Fila (Queue), baseada no princípio FIFO (First-In, First-Out). As filas foram projetadas de forma modular, separando as definições (headers `.h`) das implementações (`.c`).

Estas estruturas são fundamentais para diversos algoritmos, incluindo a Busca em Largura (BFS) em Grafos.

## 📂 Arquivos

* **Fila Estática (`FilaEstatica.h` e `FilaEstatica.c`):** Implementação de uma fila utilizando um vetor de tamanho fixo com comportamento circular para otimização de espaço.
* **Fila Dinâmica (`FilaDinamica.h` e `FilaDinamica.c`):** Implementação de uma fila utilizando uma lista ligada (ponteiros), permitindo alocação de memória sob demanda.

## 🚀 Como Utilizar

Para utilizar as filas em seus projetos, basta incluir o header desejado e compilar o arquivo `.c` correspondente junto com o seu programa principal.

```c
// No seu arquivo main.c
#include "FilaDinamica.h" // ou "FilaEstatica.h"

int main() {
    fila* minha_fila = cria_fila();
    pushF(minha_fila, "Dado");
    // ...
    esvaziaF(minha_fila);
    return 0;
}