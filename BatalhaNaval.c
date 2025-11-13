#include <stdio.h>

int main() {
    // Tabuleiro 10 x 10
    int tabuleiro[10][10]; //Aqui é declarado o tamanho dessa matriz para representar o tabuleiro.
    int hori, vert; // hori = Horizontal. vert = Vertical.

    // Inicia o tabuleiro com 0
    for(hori = 0; hori < 10; hori++){ 
        for(vert = 0; vert < 10; vert++){
            tabuleiro[hori][vert] = 0;
        }
    }
    // Tamanho do Navio Horizontal = 3
    int navio_Hori[3] = {3, 3, 3};
        for(hori = 0; hori < 3; hori++){ 
            tabuleiro[1][2 + hori] = navio_Hori[hori]; // Linha 2, coluna 3
        }

    //Tamanho do Navio Vertical = 3
    int navio_Vert[3] = {3, 3, 3};
        for(vert = 0; vert < 3; vert++){
            tabuleiro[4 + vert][6] = navio_Vert[vert]; // Linha 5, coluna 7
        }

    printf("Explicações para melhor entendimento: \n"
           "0 = Água \n"
           "3 = Navio \n"); // Explicações para o usuário entender o que está sendo exibido em tela.
    
    printf("\n");
             
    printf("Tabuleiro da Batalha Naval: \n");
    printf("\n");
    printf("   "); // Para dar recuo no início do tabuleiro e deixar as letras alinhadas corretamente.

    // Letras das colunas que vão de A até J.
    for(hori = 0; hori < 10; hori++){
        printf("%c ", 'A' + hori);
    }
    printf("\n");

    // Exibição do tabuleiro no terminal.
    for(vert = 0; vert < 10; vert++){
        printf("%2d ", vert + 1); // Número da linha
        for(hori = 0; hori < 10; hori++){
            printf("%d ", tabuleiro[vert][hori]); 
        }
        printf("\n");
    }

    return 0;
}