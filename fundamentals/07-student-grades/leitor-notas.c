#include "cabecalho.h"

int main() {
    const char arquivo[] = "Notas.txt";
    Alunos * als = NULL;
    unsigned int quantidade = 0;

    // Carrega os alunos a partir do ficheiro
    als = carregaAlunos(arquivo, &quantidade);

    // Imprime os dados lidos
    if (als != NULL) {
        imprimeAlunos(als, quantidade);
        
        // Liberta a memória dinamicamente alocada
        free(als);
    }

    return 0;
}