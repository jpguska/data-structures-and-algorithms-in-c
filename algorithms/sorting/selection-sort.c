#include <stdio.h>

/*
 * Ordena um vetor "v" de tamanho "n" por Selection Sort
 *
 * Entradas:
 * v - vetor a ser ordenado
 * n - quantidade de elementos dentro de "v"
 *
 * Saída:
 * v - o vetor de entrada é modificado pela ordenação
*/
void ordenaVetor(int *v, int n)
{
    int i = 0, j = 0, menor = 0, au = 0;

    /* percorre todo o vetor */
    for(i = 0; i < n; i++){
        /* procura o menor elemento para a posição "i" */
        menor = i;
        for(j = i+1; j < n; j++)
        {
            if(v[j] <= v[menor])
                menor = j;
        }
        /* troca o elemento atual pelo menor */
        if(menor != i)
        {
        	au = v[menor];
            v[menor] = v[i];
            v[i] = au;
        }
    }
}

/*
 * Imprime um vetor "v" de tamanho "n"
 *
 * Entradas:
 * v - vetor a ser exibido
 * n - quantidade de elementos dentro de "v"
*/
void imprimeVetor(const int *v, int n)
{
    int i = 0;

    for(i = 0; i < n; i++)
        printf("%d ", v[i]);
}

int main()
{
    int v[] = {22, 14, 1, 5, 3, 2, -1, 0, 0, 4};
    int n = sizeof(v)/sizeof(v[0]);

    printf("Vetor original: \n");
    imprimeVetor(v, n);

    ordenaVetor(v, n);

    printf("\n\nVetor ordenado: \n");
    imprimeVetor(v, n);

    return 0;
}