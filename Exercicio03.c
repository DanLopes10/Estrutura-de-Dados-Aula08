// Crie um programa em C que leia uma matriz quadrada N × N de números inteiros, onde N é informado pelo usuário (máx. 10).
// O programa deve:

// Calcular a soma da diagonal principal
// Calcular a soma da diagonal secundária
// Contar quantos elementos estão acima da média da matriz
// Verificar se a matriz é simétrica
// Exibir os resultados obtidos

#include <stdio.h>

int main() {
    int N;
    printf("Digite N (max 10): ");
    scanf("%d", &N);

    int mat[10][10];
    int soma=0;
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &mat[i][j]);
            soma+=mat[i][j];
        }
    }

    float media=(float)soma/(N*N);
    int acima=0;
    int diagP=0, diagS=0;
    int simetrica=1;

    for(int i=0;i<N;i++){
        diagP+=mat[i][i];
        diagS+=mat[i][N-1-i];
        for(int j=0;j<N;j++){
            if(mat[i][j]>media) acima++;
            if(mat[i][j]!=mat[j][i]) simetrica=0;
        }
    }

    printf("\nSoma diagonal principal: %d\n", diagP);
    printf("Soma diagonal secundaria: %d\n", diagS);
    printf("Elementos acima da media: %d\n", acima);
    printf("Matriz %s simetrica\n", simetrica?"eh":"nao eh");
}