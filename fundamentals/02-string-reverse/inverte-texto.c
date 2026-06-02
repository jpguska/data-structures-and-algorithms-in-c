#include <stdio.h>
#include <string.h>

/*
 * Inverte as letras de posição numa string in-place
*/
void inverte(char *palavra) {
    int i = 0;
    int n = strlen(palavra) - 1;
    char aux;

    for(i = 0; i <= n; i++) {
        aux = palavra[n - i];
        palavra[n - i] = palavra[i];
        palavra[i] = aux;
        if(i == n/2) break;
    }
}

int main() {
    int i = 0;
    char palavras[20][100] = {0};

    for(i = 0; i < 20; i++) {
        printf("Entre com a palavra %d ou ponto (.) para terminar: ", i+1);
        scanf("%s", palavras[i]);

        if(strcmp(palavras[i], ".") == 0) {
            i--;
            break;
        }
    }

    printf("\nForam lidas %d palavras\n", i + 1);
    printf("Palavras na ordem inversa:\n");
    
    for(; i >= 0; i--) {
        inverte(palavras[i]);
        printf("%s\n", palavras[i]);
    }

    return 0;
}