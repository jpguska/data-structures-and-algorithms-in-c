#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// struct que contém as informações de um servidor
typedef struct {
    char dominio[100];
    char ip[100];
} Servidor;

/* -------------------------------------------------------------------------- */

int main() {
    FILE* file = NULL; // ponteiro para o arquivo txt
    file = fopen("dns.txt", "r"); // abre o arquivo no modo de leitura

    char c; // caractere auxiliar para composição das strings
    char str[100] = { 0 }; /* ? REVIEW string auxiliar que armazena dados do
    arquivo txt */
    int aux = 0, q = 0; /* aux: variável auxiliar que auxilia na leitura das
    strings; q: quantidade de itens de servidores no arquivo txt */
    int i; // contadores
    Servidor** servidorV; // vetor que armazena os servidores do arquivo txt
    // + TODO: ao invés de um vetor, implementar um trie

    /* ---------------------------------------------------------------------- */

    if (file == NULL) { // caso haja erro em abrir o arquivo
        printf("Erro na abertura do arquivo\n");
        exit(1); // encerra o programa
    }

    /* ---------------------------------------------------------------------- */
    // bloco para contar a quantidade de servidores no arquivo txt

    do {
        c = fgetc(file);

        if (c == '\n' || c == EOF) {
            q++;
        }
    } while (c != EOF);

    servidorV = (Servidor**)malloc(q * sizeof(Servidor*)); /* aloca uma região
    de memória de acordo com a quantidade de servidores no arquivo txt */

    rewind(file); // retorna o ponteiro do fget(file) para o início do arquivo

    q = 0;

    /* ---------------------------------------------------------------------- */

    do {
        c = fgetc(file);

        if (c == ' ') {
            servidorV[q] = (Servidor*)malloc(sizeof(Servidor));
            strcpy(servidorV[q]->dominio, str);
            memset(str, 0, 100); // ? REVIEW

            aux = 0;
        }
        else if (c == '\n' || c == EOF) {   
            strcpy(servidorV[q]->ip, str);
            memset(str, 0, 100); // ? REVIEW

            aux = 0;
            q++;
        }
        else {
            str[aux] = c;
            aux++;
        }
    } while (c != EOF);

    for (i = 0; i < q; i++) {
        printf("%s ", servidorV[i]->dominio);
        printf("%s\n", servidorV[i]->ip);
    }

    fclose(file);

    for (i = 0; i < q; i++)
        free(servidorV[i]);

    free(servidorV);

    return 0;
}
