#include <stdio.h>
#include <stdlib.h>
 
// Estrutura que representa o nodo na lista de adjacência 
typedef struct AdjListNode {
    int dest;
    struct AdjListNode* next;
} AdjListNode;
 
// Estrutura que representa a lista de adjacência
typedef struct AdjList {
    struct AdjListNode *head;
} AdjList;

// Estrutura para o grafo representado por lista de adjacência.
// O tamanho do grafo é V (número de vértices).
typedef struct Graph {
    int V;
    struct AdjList* array;
} Graph;

// Cria o nodo da lista de adjacência 
AdjListNode* newAdjListNode(int dest) {
    AdjListNode* newNode = (AdjListNode*) malloc(sizeof(AdjListNode));
    newNode->dest = dest;
    newNode->next = NULL;
    return newNode;
}

// Cria o grafo com V Vértices
Graph* createGraph(int V) {
    Graph* graph = (Graph*) malloc(sizeof(Graph));
    graph->V = V;

    // Cria o vetor de listas de adjacência
    graph->array = (AdjList*) malloc(V * sizeof(AdjList));
 
    // Inicializa cada lista de adjacência como vazia (head = NULL)
    int i;
    for (i = 0; i < V; ++i) {
        graph->array[i].head = NULL;
    }
 
    return graph;
}
 
// Adiciona uma aresta a um grafo não direcionado
void addEdge(struct Graph* graph, int src, int dest) {
    // Adiciona uma aresta de src para dest.
    AdjListNode* newNode = newAdjListNode(dest);
    newNode->next = graph->array[src].head;
    graph->array[src].head = newNode;
 
    // Como o grafo não é direcionado, adiciona também de dest para src
    newNode = newAdjListNode(src);
    newNode->next = graph->array[dest].head;
    graph->array[dest].head = newNode;
}
 
// Função utilitária para imprimir a representação do grafo
void printGraph(Graph* graph, int V) {
    int v = 0;
    for (v = 0; v < V; ++v) {
        AdjListNode* pCrawl = graph->array[v].head;
        printf("\n Lista de adjacencia do vertice %d\n head ", v);
        while (pCrawl) {
            printf("-> %d", pCrawl->dest);
            pCrawl = pCrawl->next;
        }
        printf("\n");
    }
}
 
int main() {
    // Cria o grafo
    int V = 5;
    Graph* graph = createGraph(V);
    
    addEdge(graph, 0, 1);
    addEdge(graph, 0, 4);
    addEdge(graph, 1, 2);
    addEdge(graph, 1, 3);
    addEdge(graph, 1, 4);
    addEdge(graph, 2, 3);
    addEdge(graph, 3, 4);
 
    // Imprime a lista de adjacência
    printGraph(graph, V);
 
    return 0;
}