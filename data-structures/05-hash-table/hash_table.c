#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int addChave(char* str){
    int i, letra, tam, var, total = 0;

    tam = var = (int)strlen(str);

    for(i=0; i< tam; ++i){
        letra = var*(int)str[i];
        total += letra;
    }

    return total%11;
}

int main()
{
    int hashStr;
    char str[100];
    int* cont;
    cont = (int*)calloc(11, sizeof(int));

    int N;
    scanf("%d", &N);

    int i;

    for (i=0; i<N; ++i){
        scanf("%s", str);
        hashStr = addChave(str);
        cont[hashStr] += 1;
    }

    for (i=0; i<11; ++i){
        printf("\n%d: %d chave(s)", i, cont[i]);
    }

    return 0;
}
