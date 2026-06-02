#ifndef FILAESTATICA
#define FILAESTATICA

#define MAX 100

// Struct da fila.
typedef struct {
    char v[MAX][MAX]; // Implementação do vetor base da fila. Neste caso é um vetor de strings.
    int inicio, fim, tam; /* Inteiros que representam o índice do vetor no qual está o início e o fim da fila e
    um inteiro que representa o tamanho da fila. */
} fila;

/* -------------------------------------------------------------------------- */

// Protótipos das funções da biblioteca.

fila* cria_fila();

int vaziaF(fila* f);

void pushF(fila* f, char* x);

char* popF(fila* f);

void esvaziaF(fila* f);

#endif  //!FILAESTATICA