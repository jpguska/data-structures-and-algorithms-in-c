#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

// Estrutura que mapeia o texto para uma cor específica da API do Windows
typedef struct {
    char* texto;
    enum lista_de_cores {
        azul = 1,
        verde,
        ciano,
        vermelho,
        roxo,
        cinza = 8,
        amarelo = 14,
        branco,
    } cor;
} textocolorido;

/*
 * Altera a cor do buffer de saída do terminal e imprime o texto.
 */
void imprimecolorido(textocolorido texto) {
    HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(h, texto.cor);
    printf("%s\n", texto.texto);
}

int main(int argc, char *argv[]) {
    int i, aux;
    
    // Verifica se os argumentos foram passados aos pares
    if ((argc - 1) % 2 != 0) {
        printf("Erro: Forneça argumentos aos pares (Cor Texto).\n");
        return 1;
    }

    int quantidade_pares = (argc - 1) / 2;
    textocolorido texto[quantidade_pares];

    // Processa os argumentos da linha de comandos
    for(i = 0; i < quantidade_pares; i++) {
        aux = i * 2 + 1; // Índice da cor
        
        // Mapeamento das cores passadas como argumento para o enumerador
        if(strcmp(argv[aux], "cinza") == 0)
            texto[i].cor = cinza;
        else if(strcmp(argv[aux], "azul") == 0)
            texto[i].cor = azul;
        else if(strcmp(argv[aux], "verde") == 0)
            texto[i].cor = verde;
        else if(strcmp(argv[aux], "ciano") == 0)
            texto[i].cor = ciano;
        else if(strcmp(argv[aux], "vermelho") == 0)
            texto[i].cor = vermelho;
        else if(strcmp(argv[aux], "roxo") == 0)
            texto[i].cor = roxo;
        else if(strcmp(argv[aux], "amarelo") == 0)
            texto[i].cor = amarelo;
        else if(strcmp(argv[aux], "branco") == 0)
            texto[i].cor = branco;
        else
            texto[i].cor = branco; // Cor padrão em caso de erro

        // O texto corresponde ao argumento imediatamente a seguir à cor
        texto[i].texto = argv[(i + 1) * 2];
    }

    // Imprime todas as strings com as respetivas cores
    for(i = 0; i < quantidade_pares; i++) {
        imprimecolorido(texto[i]);
    }

    // Restaura a cor padrão do terminal do Windows (15 = branco) para não afetar futuros comandos
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 15);
    
    return 0;
}