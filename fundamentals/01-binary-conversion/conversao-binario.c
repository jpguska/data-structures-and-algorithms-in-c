#include <stdio.h>
#include <stdlib.h>

/*
 * Converte um valor para binário.
 * Entradas: valor contendo 8 bits (0 a 255)
 * Saídas: vetor de 8 posições (casa 0 contém o bit menos significativo)
*/
void paraBinario(char valor, char saida[8]) {
    int i = 0;
    for(i = 0; i < 8; i++)
        saida[i] = (1 & (valor >> i));
}

void imprimeBinario(const char binario[8]) {
    int i = 0;
    for(i = 7; i >= 0; i--)
        printf("%d ", binario[i]);
}

int main() {
    int decimal = -1;
    char binario[8] = {0};

    printf("================= Calculadora decimal para binario =================\n\n");

    do {
        printf("Entre com um valor decimal entre 0 a 255: ");
        scanf("%d", &decimal);
    } while(decimal < 0 || decimal > 255);

    paraBinario(decimal, binario);

    printf("\nValor em binario: \n");
    imprimeBinario(binario);
    printf("\n");

    return 0;
}