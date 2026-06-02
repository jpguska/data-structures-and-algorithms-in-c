#include <stdio.h>
#include <stdlib.h>

typedef struct Nodo{
    int info;
    struct Nodo* prox;
} nodo;

// Insere um elemento no final da lista
nodo* insere(nodo *lista, int x){
    nodo *novo = (nodo*)malloc(sizeof(nodo));
    novo->info = x;
    novo->prox = NULL;

    nodo *pont = lista;
    if(lista == NULL)
        return novo;
    while(pont->prox != NULL){
        pont = pont->prox;
    }
    pont->prox = novo;

    return lista;
}

// Imprime a lista iterativamente na ordem original
void imprime(nodo *lista){
    nodo *pont = NULL;
    pont = lista;
    if(pont == NULL)
        printf("Lista vazia.");
    while(pont != NULL){
        printf("%d ",pont->info);
        pont = pont -> prox;
    }
}

// Imprime a lista recursivamente em ordem inversa
void contrario(nodo *lista){
    nodo *pont = lista;
    if(lista == NULL){
        return;
    }
    contrario(pont->prox);
    printf("%d ", pont->info);
}

// Libera a memoria alocada para a lista
void libera(nodo *lista){
    if (lista == NULL) return;
        libera(lista->prox);
    free(lista);
}

int main()
{
    nodo*lista = NULL;
    int nmr = 0;
    
    // Le a sequencia ate que o usuario digite -1
    do{
        scanf("%d", &nmr);
        if(nmr != -1)
            lista = insere(lista, nmr);
    }while(nmr != -1);

    imprime(lista);
    printf("\n");
    contrario(lista);

    libera(lista);

    return 0;
}