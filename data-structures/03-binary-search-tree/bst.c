#include <stdio.h>
#include <stdlib.h>

// Estrutura do nodo da árvore
typedef struct Node {
    int info;
    struct Node *esq;
    struct Node *dir;
} Node;

// Cria um novo nodo na memória
Node* cria_nodo(int info) {
    Node *novo = (Node*)malloc(sizeof(Node));
    if (novo != NULL) {
        novo->info = info;
        novo->esq = NULL;
        novo->dir = NULL;
    }
    return novo;
}

// Insere um elemento na BST de forma ordenada
Node* insere(Node *raiz, int info) {
    if (raiz == NULL) {
        return cria_nodo(info);
    }
    if (info < raiz->info) {
        raiz->esq = insere(raiz->esq, info);
    } else if (info > raiz->info) {
        raiz->dir = insere(raiz->dir, info);
    }
    return raiz;
}

// Busca recursiva de um elemento (retorna 1 se encontrado, 0 caso contrário)
int busca(Node *raiz, int info) {
    if (raiz == NULL) {
        return 0;
    }
    if (raiz->info == info) {
        return 1;
    }
    if (info < raiz->info) {
        return busca(raiz->esq, info);
    } else {
        return busca(raiz->dir, info);
    }
}

// Percurso Pré-ordem: Raiz -> Esquerda -> Direita
void pre_order(Node *raiz) {
    if (raiz != NULL) {
        printf("%d ", raiz->info);
        pre_order(raiz->esq);
        pre_order(raiz->dir);
    }
}

// Percurso Em-ordem: Esquerda -> Raiz -> Direita
void in_order(Node *raiz) {
    if (raiz != NULL) {
        in_order(raiz->esq);
        printf("%d ", raiz->info);
        in_order(raiz->dir);
    }
}

// Libera a memória de todos os nós recursivamente
void libera_arvore(Node *raiz) {
    if (raiz != NULL) {
        libera_arvore(raiz->esq);
        libera_arvore(raiz->dir);
        free(raiz);
    }
}

int main() {
    Node *raiz = NULL;
    int valor;

    // 1. Leitura da primeira sequência para construir a árvore
    while (scanf("%d", &valor) == 1 && valor != -1) {
        raiz = insere(raiz, valor);
    }

    // 2. Leitura da segunda sequência para processar as buscas
    while (scanf("%d", &valor) == 1 && valor != -1) {
        if (busca(raiz, valor)) {
            printf("%d encontrado\n", valor);
        } else {
            printf("%d nao encontrado\n", valor);
        }
    }

    // 3. Exibição dos caminhamentos estruturais
    pre_order(raiz);
    printf("\n");
    in_order(raiz);
    printf("\n");

    // 4. Desalocação segura de recursos
    libera_arvore(raiz);

    return 0;
}