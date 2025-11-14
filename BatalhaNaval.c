#include <stdio.h>

// Aqui eu utilizo condicionais para melhorar a manutenção e teste do código
// Dessa forma, qualquer alteração na posição dos navios, tamanho do tabuleiro, tamanho dos navios etc, pode ser feita aqui pelas condicionais.

#define TAM 10  // Tamanho do tabuleiro
#define NAVIO 3 // Tamanho do Navio
#define AGUA 0  // Valor da Água a ser exibido

// Posição dos Navios
#define hori_Linha 1       // Linha 2
#define hori_Colu_Inicio 3 // Coluna D
#define vert_Coluna 0      // Coluna A  
#define vert_Linh_Inicio 4 // Linha 5


int main() {

    int tabuleiro[TAM][TAM] = {0}; // Para gerar o tabuleiro 10 x 10
    int i, j;

    // Utilizando Loops aninhados com uso do IF e comparadores.
    for (i = 0; i < TAM; i++){
        for (j = 0; j < TAM; j++){
            // Navio HHorizontal que vai de D2 até F2
            if(i == hori_Linha && j >= hori_Colu_Inicio && j < hori_Colu_Inicio + NAVIO){
                tabuleiro[i][j] = 3;
            }
            // Navio vertical que vai de A5 até A7
            else if(j == vert_Coluna && i >= vert_Linh_Inicio && i < vert_Linh_Inicio + NAVIO){
                tabuleiro[i][j] = 3;
            }
            // Navio da diagonal principal que vai de A1 até J10
            else if(i == j){
                tabuleiro[i][j] = 3;
            }
            // Navio da diagonal secundária que vai de J1 até A10
            else {
                tabuleiro[i][j] = AGUA;
            }
        }
    }
    // Exibe o tabuleiro
    printf("Tabuleiro da Batalha Naval \n");
    printf("   ");

    // Letras das coulas de A até J
    for(i = 0; i < TAM; i++){
        printf("%c ", 'A' + i);
    }
    printf("\n");

    // Conteúdo completo do Tabuleiro
    for(i = 0; i < TAM; i++){
        printf("%2d ", i + 1); // Números das linhas
        
        for(j = 0; j < TAM; j++){
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }


    return 0;
}