#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100

struct nodo{
    char info;
    struct nodo *prox;
};

typedef struct {
    struct nodo *topo;
} Pilha;

Pilha *cria_pilha() {
    Pilha *p = (Pilha *)malloc(sizeof(Pilha));
    p->topo = NULL;
    return p;
}

int vazia(Pilha *p) {
    if (p->topo == NULL)
        return 1;
    return 0;
}

void push(Pilha *p, char x) {
    struct nodo *novo = (struct nodo *)malloc(sizeof(struct nodo));
    novo->info = x;
    novo->prox = p->topo;
    p->topo = novo;
}

char pop(Pilha *p) {
    char x = p->topo->info;
    struct nodo *prox = p->topo->prox;
    free(p->topo);
    p->topo = prox;
    return x;
}

int valido(char* sequencia){
    Pilha *heap = cria_pilha();
    int tam = strlen(sequencia);
    char t;

    int i;
    for(i = 0; i<tam; i++){
        if((sequencia[i] == '[') || (sequencia[i] == '(')){
            push(heap, sequencia[i]);
            continue;
        }else if(sequencia[i] == ']'){
            if(heap->topo == NULL)
                return 0;
            t = pop(heap);
            if(t == '[')
                continue;
            return 0;
        }else if(sequencia[i] == ')'){
            if(heap->topo == NULL)
                return 0;
            t = pop(heap);
            if(t == '(')
                continue;
            return 0;
        }
    }
    if(vazia(heap))
        return 1;
    return 0;
}

int main()
{
    char linha[MAX];
    scanf("%s", linha);

    if(valido(linha))
        printf("Sim");
    else
        printf("Nao");

    return 0;
}