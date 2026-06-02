#include <stdlib.h>
#include <stdio.h>
#include <math.h>

/*
 * Função para gerar e desenhar um círculo com um determinado raio.
 * O desenho é feito utilizando o cálculo da distância euclidiana.
 */
void fazCirculo(int raio) {
    // Array contendo os dígitos que formarão a borda do círculo
    int RA[] = {2, 2, 6, 4, 9, 9, 4};
    int i, j, x = 0;
    
    FILE *p_arq = NULL;
    p_arq = fopen("circulo.txt", "w+");

    if (p_arq == NULL) {
        printf("Erro ao criar o ficheiro circulo.txt\n");
        return;
    }

    // Varre a área de uma matriz (plano 2D) de tamanho 2*raio x 2*raio
    for (i = 0; i <= 2 * raio; i++) {
        for (j = 0; j <= 2 * raio; j++) {
            
            // Calcula a distância do ponto atual (i, j) até ao centro (raio, raio)
            double d = sqrt((double)(i - raio) * (i - raio) + (j - raio) * (j - raio));
            
            // Se a distância for próxima do raio, desenha a borda
            if (d > raio - 0.5) {
                fprintf(p_arq, "%d", RA[x]);
                printf("%d", RA[x]);
                
                x++;
                if (x == 7) { 
                    x = 0; // Reinicia o ciclo dos dígitos do array
                }
            } else {
                // Preenchimento interior e exterior vazio
                fprintf(p_arq, " ");
                printf(" ");
            }
        }
        fprintf(p_arq, "\n");
        printf("\n");
    }
    
    fclose(p_arq);
}

int main(int argc, char *argv[]) {
    // Verifica se o utilizador passou o raio como argumento
    if (argc < 2) {
        printf("Uso: %s <tamanho_do_raio>\n", argv[0]);
        printf("Exemplo: %s 10\n", argv[0]);
        return 1;
    }

    // Converte o argumento da linha de comandos para inteiro
    int raio = atoi(argv[1]);

    fazCirculo(raio);

    return 0;
}