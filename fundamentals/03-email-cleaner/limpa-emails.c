#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* -------------------------------------------------------------------------- */
// Aplica as regras de higienização no e-mail (remove '.' e ignora de '+' até '@')
void emailCleaner(char *email) {
    char cleanEmail[100] = {0};
    int i = 0, n = 0;
    int mais = 1, aux = 1;

    for (i = 0; i < strlen(email); i++) {
        if (mais == 1 && (email[i] != '@')) {
            if ((email[i] == '.') && (aux == 1)) {
                continue; // Ignora o ponto
            } else if ((email[i] == '+') && (aux == 1)) {
                mais = 0; // Ignora tudo a partir do '+'
            } else {
                cleanEmail[n] = email[i];
                n++;
            }
        } else if (email[i] == '@') {
            cleanEmail[n] = email[i];
            mais = 1;
            aux = 0;
            n++;
        }
    }

    strcpy(email, cleanEmail);
}

/* -------------------------------------------------------------------------- */
// Lê os e-mails do ficheiro e retorna um vetor de strings dinâmico
char ** getEmails(const char *fileName, unsigned int *n) {
    FILE *file = fopen(fileName, "r");
    char **emails = NULL;  
    int i = 0, aux = 0;  
    char c = 0;          
    char str[100] = {0}; 
    int x = 0;    

    if (file == NULL) {
        printf("Erro na abertura do arquivo de entrada: %s\\n", fileName);
        exit(1);
    }

    // Lê a primeira linha para descobrir a quantidade de e-mails
    while ((c = fgetc(file)) != '\n' && c != EOF) {
        str[aux] = c;
        aux++;
    }

    x = atoi(str);
    memset(str, 0, sizeof(str)); 

    emails = (char **)malloc(x * sizeof(char *));
    for (i = 0; i < x; i++) {
        emails[i] = (char *)malloc(100);
        memset(emails[i], 0 , 100);
    }

    aux = 0;
    x = 0;

    // Lê os e-mails linha a linha
    do {
        c = fgetc(file);
        if (c == '\n' || c == EOF) {
            if (aux > 0) { // Garante que não lê linhas vazias
                emailCleaner(str);
                strcpy(emails[x], str);
                memset(str, 0, 100);
                x++;
                aux = 0;
            }
        } else {
            str[aux] = c;
            aux++;
        }
    } while(c != EOF);

    *n = x;
    fclose(file);
    return emails;
}

/* -------------------------------------------------------------------------- */
// Remove e-mails duplicados e grava o resultado no ficheiro output.txt
void emailsCompare(char **emails, int n) {
    int i = 0, j = 0, aux = 0, exist = 0;
    FILE *file = fopen("output.txt", "w");
    char **newEmails = (char **)malloc(n * sizeof(char *));

    for (i = 0; i < n; i++) {
        newEmails[i] = (char *)malloc(100);
        memset(newEmails[i], 0 , 100);
    }

    for (i = 0; i < n; i++) {
        for (j = 0; j < aux; j++) {
            if (strcmp(emails[i], newEmails[j]) == 0) {
                exist = 1;
                break;
            }
        }

        if (exist == 0) {
            strcpy(newEmails[aux], emails[i]);
            aux++;
        }
        exist = 0;
    }

    // Grava apenas o número de e-mails únicos no ficheiro final
    fprintf(file, "%d\n", aux);
    fclose(file);

    for (i = 0; i < n; i++) free(newEmails[i]);
    free(newEmails);
}

/* -------------------------------------------------------------------------- */

int main(void) {
    int i = 0;
    unsigned int n = 0;
    char **emails = NULL;
    char fileName[] = "input/D_9"; // Caminho do ficheiro de entrada

    emails = getEmails(fileName, &n);
    emailsCompare(emails, n);

    for (i = 0; i < n; i++) free(emails[i]);
    free(emails);

    printf("Processamento concluido! Verifique o ficheiro output.txt.\\n");

    return 0;
}