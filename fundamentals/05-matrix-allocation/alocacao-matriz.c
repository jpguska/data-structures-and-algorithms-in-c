#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*
 * Imprime o conteúdo do vetor de strings.
 */
void imprimeVetor(char** matriz) {
    int j = 0;
    for(j = 0; j < 4; j++) {
        printf("%s ", matriz[j]);
    }
    printf("\n");
}

/*
 * Atribui valores iniciais copiando com segurança o conteúdo (strcpy)
 * para a memória alocada dinamicamente no heap.
 */
void atribuirValores(char** matriz) {
    char str[][3] = {"aa", "bb", "cc", "dd"};
    int j = 0;
    
    for(j = 0; j < 4; j++) {
        // Cópia segura do conteúdo para a memória dinamicamente alocada
        strcpy(matriz[j], str[j]);
    }
}

int main() {
    int i;
    int linhas = 4;
    int colunas = 3; // Tamanho para 2 letras + o caractere nulo '\0'

    // 1. Aloca o vetor principal de ponteiros (as "linhas" da matriz)
    char **b = (char**)malloc(linhas * sizeof(char*));
    if (b == NULL) {
        printf("Erro de alocacao de memoria!\n");
        return 1;
    }

    // 2. Aloca o espaço individual para cada string (as "colunas")
    for(i = 0; i < linhas; i++) {
        b[i] = (char*)malloc(colunas * sizeof(char));
    }

    // Preenche a matriz com dados e imprime
    atribuirValores(b);
    imprimeVetor(b);

    // 3. Liberta a memória (sempre na ordem inversa da alocação)
    for(i = 0; i < linhas; i++) {
        free(b[i]);
    }
    free(b);

    return 0;
}