// Uma empresa possui N quantidade de produtos por  cada setor, armazene a quantidade de estoque e produto de cada setor.
// Exemplo Almoxarifado possui 50 limpol's, 20 Kiboa, 10 Bom ar. já no setor de informatica há em estoque 50 memorias ram ddr5, 25 processadores core ultra 5.

// Essas informações devem ser armazenadas em uma matriz.


// Crie um programa em que: 
// Leia a matriz de estoque 
// Calcule o total (soma das linhas) 
// Calcule o considerando todos os setores (soma das colunas)
// Identifique o produto e a quantidade de cada setor 
// Exiba a matriz e os resultados calculados.

#include <stdio.h>
#include <string.h>

int main() {
    int setores, produtos;
    printf("Digite o numero de setores: ");
    scanf("%d", &setores);
    printf("Digite o numero de produtos por setor: ");
    scanf("%d", &produtos);

    int matriz[setores][produtos];
    char nomes[setores][produtos][30];

    for(int i=0;i<setores;i++){
        for(int j=0;j<produtos;j++){
            printf("Nome do produto setor %d produto %d: ", i+1, j+1);
            scanf("%s", nomes[i][j]);
            printf("Quantidade: ");
            scanf("%d", &matriz[i][j]);
        }
    }

    printf("\nMatriz de estoque:\n");
    for(int i=0;i<setores;i++){
        for(int j=0;j<produtos;j++){
            printf("%s:%d\t", nomes[i][j], matriz[i][j]);
        }
        printf("\n");
    }

    printf("\nTotal por setor:\n");
    for(int i=0;i<setores;i++){
        int soma=0;
        for(int j=0;j<produtos;j++) soma+=matriz[i][j];
        printf("Setor %d: %d\n", i+1, soma);
    }

    printf("\nTotal por produto:\n");
    for(int j=0;j<produtos;j++){
        int soma=0;
        for(int i=0;i<setores;i++) soma+=matriz[i][j];
        printf("Produto %d: %d\n", j+1, soma);
    }
}