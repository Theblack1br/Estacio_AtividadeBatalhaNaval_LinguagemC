#include <stdio.h>

// Aqui eu utilizo constantes para melhorar a manutenção e teste do código
// Dessa forma, qualquer alteração na posição dos navios, tamanho do tabuleiro, tamanho dos navios etc, pode ser feita aqui pelas constantes.

#define TAM 10     // Dimensão do tabuleiro (10x10)
#define NAVIO 3    // Comprimento do Navio
#define AGUA 0     // Esta linha serve para representar a água como sendo 0 no tabuleiro.
#define HAB 5      // Tamanho das matrizes da habilidade (5x5)
#define AREA_HAB 5 // Valor que representa a área afetada pela habilidade

#define MOSTRAR_NAVIOS 0 // usando o 0 os navios não são mostrados. Usando 1 os navios aparecem novamente.

// Posição dos Navios(ponto de origem de linhas e colunas)
#define cone_Linha 2   
#define cone_Coluna 2
#define cruz_Linha 5
#define cruz_Coluna 5
#define octa_Linha 7
#define octa_Coluna 7

int main(){
    int tabuleiro[TAM][TAM] = {0}; // inicializando o tabuleiro com a água
    int cone[HAB][HAB], cruz[HAB][HAB], octa[HAB][HAB]; // Matrizes das habilidades
    int i, j;

    // Posicionando Navios
    #if MOSTRAR_NAVIOS // Mostrar ou não os navios no tabuleiro de acordo com o valor da constante.
    for(i = 0; i < TAM; i++){
        for(j = 0; j < TAM; j++){
            if(i == 1 && j >= 3 && j < 6) tabuleiro[i][j] = NAVIO;      // Horizontal: Coluna D-F linha 2
            else if(j == 0 && i >= 4 && i < 7) tabuleiro[i][j] = NAVIO; // Vertical: Coluna A, linha 5-7
            else if(i == j) tabuleiro[i][j] = NAVIO;                    // Diagonal principal: A1 - J10
            else if(i + j == 9) tabuleiro[i][j] = NAVIO;                // Diagonal secundária: J1 - A10
        }
    }
    #endif

    // Este bloco de códigos cria a matriz das habilidades
    for(i = 0; i < HAB; i++){
        for(j = 0; j < HAB; j++){
            // Cone em Padrão triangular
            cone[i][j] = (i >= j && i + j <= 4 && i <= 2) ? 1 : 0;

            // Cruz
            cruz[i][j] = (i == 2 || j == 2) ? 1 : 0; 

            // Octaedro
            int dist_i = (i > 2) ? i - 2 : 2 - i;
            int dist_j = (j > 2) ? j - 2 : 2 - j;
            octa[i][j] = (dist_i + dist_j <= 2) ? 1 : 0;
        }
    }

    // Aplicação das Habilidades

    int centro = HAB / 2;
    for(i = 0; i < HAB; i++) {
        for(j = 0; j < HAB; j++) {
            // Cone
            if(cone[i][j]) {
                int lin = cone_Linha - centro + i;   // Caçciçp das linhas do tabuleiro
                int col = cone_Coluna - centro + j;  // Calculo das colunas do tabuleiro
                if(lin >= 0 && lin < TAM && col >= 0 && col < TAM) { // Verificação de limites do tabuleiro
                   #if MOSTRAR_NAVIOS // Só mostra os navios se a constante for true(1).
                if(tabuleiro[lin][col] != NAVIO) {
                    tabuleiro[lin][col] = AREA_HAB;
                }
                #else
                tabuleiro[lin][col] = AREA_HAB;
                #endif
                }
            }
            
            // Cruz(Mesma lógica do cone)
            if(cruz[i][j]) {
                int lin = cruz_Linha - centro + i;
                int col = cruz_Coluna - centro + j;
                if(lin >= 0 && lin < TAM && col >= 0 && col < TAM) {
                    #if MOSTRAR_NAVIOS
                if(tabuleiro[lin][col] != NAVIO) {
                    tabuleiro[lin][col] = AREA_HAB;
                }
                #else
                tabuleiro[lin][col] = AREA_HAB;
                #endif
                }
            }
            
            // Octaedro(Mesma lógica do cone e cruz)
            if(octa[i][j]) {
                int lin = octa_Linha - centro + i;
                int col = octa_Coluna - centro + j;
                if(lin >= 0 && lin < TAM && col >= 0 && col < TAM) {
                    #if MOSTRAR_NAVIOS
                if(tabuleiro[lin][col] != NAVIO) {
                    tabuleiro[lin][col] = AREA_HAB;
                }
                #else
                tabuleiro[lin][col] = AREA_HAB;
                #endif
                }
            }
        }
    }

    // EXIBIÇÃO DO TABULEIRO

    printf("TABULEIRO COM HABILIDADES\n");
    printf("   "); // Espaçamento para o lado esquerdo, apra alinhar o alfabeto de colunas.

    for(i = 0; i < TAM; i++) printf("%c ", 'A' + i);
    printf("\n");
    
    for(i = 0; i < TAM; i++) {
        printf("%2d ", i + 1); 
        for(j = 0; j < TAM; j++) {
            printf("%d ", tabuleiro[i][j]); // Aqui é gerado o conteúdo de cada célula.
        }
        printf("\n");
    }



    return 0;
}