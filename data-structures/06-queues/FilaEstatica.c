#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "FilaEstatica.h"

/* -------------------------------------------------------------------------- */

// Função que cria uma fila inicialmente vazia.
fila* cria_fila() {
    fila* f = (fila*)malloc(sizeof(fila)); // Aloca uma região de memória para a fila.
     
    f->inicio = f->fim = 0; /* Define o início e o fim sendo iguais a 0.
    Quando o início e o fim são iguais, significa não ter elementos na fila. */
    
    f->tam = 0; // O tamanho é iniciado em 0, indicando uma fila vazia.

    return f; // Retorna a fila criada.
}

/* -------------------------------------------------------------------------- */

// Função que verifica se a fila está vazia.
int vaziaF(fila* f) {
    /**
     * Caso a fila esteja vazia, retorna 1 (true).
     * Caso a fila não esteja vazia, retorna 0 (false).
    */
    return (f->inicio == f->fim && f->tam == 0) ? 1 : 0;
}

/* -------------------------------------------------------------------------- */

// Função que adiciona um elemento ao fim da fila.
void pushF(fila* f, char* x) { 
    strcpy(f->v[f->fim], x); // Adiciona a string recebida no fim da fila.
    
    f->fim = (f->fim + 1) % MAX; // Move o fim da fila de lugar através de uma conotação circular.
    f->tam++; // Incrementa o tamanho da fila.
}

/* -------------------------------------------------------------------------- */

// Função que remove um elemento do início da fila.
char* popF(fila* f) {
    char* x = (char*)malloc(MAX * sizeof(char)); // Aloca a memória que armazena o valor do início da fila para o return.
    
    strcpy(x, f->v[f->inicio]); // Copia a string do início da fila para x.

    f->inicio = (f->inicio + 1) % MAX; // Move o início da fila de lugar através de uma conotação circular.
    f->tam--; // Decrementa o tamanho da fila.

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