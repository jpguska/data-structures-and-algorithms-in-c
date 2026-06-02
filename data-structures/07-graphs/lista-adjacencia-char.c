#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Estrutura do nodo armazenando caractere
typedef struct nodo {
    char caractere;
    struct nodo* prox;
} nodo;

typedef struct Grafo {
    int numVertices;
    struct nodo** adjLists;
} Grafo;

// Função para criar um nodo
nodo* criaNodo(char v) {
    nodo* novo = malloc(sizeof(nodo));
    novo->caractere = v;
    novo->prox = NULL;
    return novo;
}

// Cria o grafo
Grafo* criaGrafo(int vertices) {
    Grafo* grafo = malloc(sizeof(Grafo));
    grafo->numVertices = vertices;
    grafo->adjLists = malloc(vertices * sizeof(nodo*));
    
    int i;
    for (i = 0; i < vertices; i++) {
        grafo->adjLists[i] = NULL;
    }

    return grafo;
}

// Adiciona aresta (Grafo direcionado misto char/int)
void adicionaAresta(Grafo* grafo, int s, char d) {
    // Adiciona aresta de s para d
    nodo* novo = criaNodo(d);
    novo->prox = grafo->adjLists[s]; 
    grafo->adjLists[s] = novo;

    // Adiciona aresta de d para s (Tratando s como caractere também)
    novo = criaNodo((char)s);
    novo->prox = grafo->adjLists[(int)d];
    grafo->adjLists[(int)d] = novo;
}

// Imprime o grafo
void printGraph(Grafo* grafo) {
    int v;
    for (v = 0; v < grafo->numVertices; v++) {
        nodo* temp = grafo->adjLists[v];
        if (temp) {
            printf("Vertice %d: ", v);
            while (temp) {
                printf("%c ", temp->caractere);
                temp = temp->prox;
            }
            printf("\n");
        }
    }
}

int main() {
    Grafo* grafo;
    int N, M;
    char aux[MAX];

    // N numero de linhas/filas e M numero de colunas
    scanf("%d %d", &N, &M); 
    
    grafo = criaGrafo(N);

    // Leitura das conexões
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            scanf("%s", aux);
            adicionaAresta(grafo, i, aux[0]);
        }
    }

    printGraph(grafo);

    return 0;
}