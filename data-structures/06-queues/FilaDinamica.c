#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "FilaDinamica.h"

/* -------------------------------------------------------------------------- */

// Função que cria uma fila inicialmente vazia.
fila* cria_fila() {
    fila* f = (fila*)malloc(sizeof(fila)); // Aloca uma região de memória para a fila.

    f->inicio = f->fim = NULL; /* Define o início e o fim sendo iguais a nulo.
    Quando o início e o fim são iguais, significa não ter elementos na fila. */

    return f; // Retorna a fila criada.
}

/* -------------------------------------------------------------------------- */

// Função que verifica se a fila está vazia.
int vaziaF(fila* f) {
    /**
     * Caso a fila esteja vazia, retorna 1 (true).
     * Caso a fila não esteja vazia, retorna 0 (false).
    */
    return (f->inicio == NULL) ? 1 : 0;
}

/* -------------------------------------------------------------------------- */

// Função que adiciona um elemento ao fim da fila.
void pushF(fila* f, char* x) {
    nodoF* novo = (nodoF*)malloc(sizeof(nodoF)); // Aloca uma região de memória para um novo nodo da lista ligada (base da fila).

    strcpy(novo->info, x); // Atribui a string que deve ser inserida no nodo criado.

    if (f->fim != NULL) // Caso o fim da fila não seja nulo.
        f->fim->prox = novo; // Atribui o novo nodo no fim da fila.

    f->fim = novo; // Define o fim da fila para o novo nodo.
    novo->prox = NULL; // Refaz a terminação nula da lista ligada.

    if (f->inicio == NULL) // Caso o início da fila seja nulo (fila vazia).
        f->inicio = novo; // Atribui o novo nodo ao início da fila.
}

/* -------------------------------------------------------------------------- */

// Função que remove um elemento do início da fila.
char* popF(fila* f) {
    char* x = (char*)malloc(MAX * sizeof(char)); // Aloca a memória que armazena o valor do início da fila para o return.
    nodoF* aux = f->inicio; // Nodo auxiliar que armazena o elemento do início.

    strcpy(x, f->inicio->info); // Copia a string do início da fila para x.

    f->inicio = f->inicio->prox; // Move o início da fila para o nodo seguinte.

    free(aux); // Libera a região de memória do nodo auxiliar que referente ao início da fila.

    if (f->inicio == NULL) // Caso o início da fila seja nulo (fila vazia).
        f->fim = NULL; // Define o fim da fila como nulo para indicar que a fila está vazia.

    return x; // Retorna o valor que foi removido do início.
}

/* -------------------------------------------------------------------------- */

// Função que esvazia a fila.
void esvaziaF(fila* f) {
    // Laço executado enquanto a fila não estiver vazia.
    while (vaziaF(f) != 1) {
        popF(f); // Remove o elemento.
    }
}