#ifndef FILADINAMICA
#define FILADINAMICA

#define MAX 100

// Struct dos nodos da fila. Implementação da lista ligada base da fila.
typedef struct NodoF {
    char info[MAX]; // Conteúdo do nodo. Neste caso é uma string.
    struct NodoF* prox; // Ponteiro para o próximo nodo da fila.
} nodoF;

// Struct da fila.
typedef struct {
    nodoF* inicio; // Nodo referente ao início da fila.
    nodoF* fim; // Nodo referente ao fim da fila.
} fila;

/* -------------------------------------------------------------------------- */

// Protótipos das funções da biblioteca.

fila* cria_fila();

int vaziaF(fila* f);

void pushF(fila* f, char* x);

char* popF(fila* f);

void esvaziaF(fila* f);

#endif  //!FILADINAMICA