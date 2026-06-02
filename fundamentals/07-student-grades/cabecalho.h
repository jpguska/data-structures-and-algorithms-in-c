#ifndef CABECALHO_H
#define CABECALHO_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Estrutura que armazena os dados de um aluno
typedef struct Lista_de_alunos {
    char nome[256];
    double nota;
} Alunos;

/*
 * Lê o ficheiro de texto, descobre a quantidade de alunos,
 * aloca a memória necessária e extrai os nomes e as notas.
 */
Alunos * carregaAlunos(const char * arquivo, unsigned int * quantidade) {
    Alunos* alunos = NULL;
    int qtd = 0, i, j, k;
    char nom[256] = {0};
    char not[6] = {0};
    double nota1 = 0.0;
    char c = 0;

    FILE* p_arq = NULL;
    p_arq = fopen(arquivo, "r");
    
    if (p_arq == NULL) {
        printf("Erro ao abrir o ficheiro %s\\n", arquivo);
        exit(1);
    }

    // 1. Identificar o número de alunos (contando as quebras de linha)
    do {
        c = fgetc(p_arq);
        if(c == '\n')
            qtd++;
    } while (c != EOF);
    
    qtd++; // O último aluno é seguido de EOF e não de '\n'
    *quantidade = qtd;
    
    // Aloca o vetor de estruturas de acordo com a quantidade encontrada
    alunos = (Alunos*)malloc(qtd * sizeof(Alunos));

    // Retorna o ponteiro de leitura para o início do ficheiro
    rewind(p_arq);

    // 2. Extrair os dados
    for(i = 0; i < qtd; ++i) {
        j = 0;
        // Lê o nome (até encontrar um espaço)
        do {
            c = fgetc(p_arq);
            if (c == EOF) break;
            nom[j] = c;
            j++;
        } while(c != ' ');
        
        strcpy(alunos[i].nome, nom);
        
        // Limpa a string auxiliar
        for(k = 0; k < j; k++) {
            nom[k] = 0;
        }

        j = 0;
        // Lê a nota (até encontrar uma quebra de linha)
        do {
            c = fgetc(p_arq);
            if(c == EOF) break;
            not[j] = c;
            j++;
        } while(c != '\n');
        
        // Converte a string da nota para um double
        sscanf(not, "%lf", &nota1);
        alunos[i].nota = nota1;
        
        // Limpa a string auxiliar
        for(k = 0; k < j; k++) {
            not[k] = 0;
        }

        if(c == EOF) break;
    }
    
    fclose(p_arq);
    return alunos;
}

/*
 * Imprime os dados carregados no vetor de alunos.
 */
void imprimeAlunos(const Alunos * alunos, unsigned int quantidade) {
    unsigned int i;
    for(i = 0; i < quantidade; ++i) {
        printf("Aluno %d\\n Nome: %s\\n Nota: %.2f\\n\\n", i + 1, alunos[i].nome, alunos[i].nota);
    }
}

#endif // CABECALHO_H