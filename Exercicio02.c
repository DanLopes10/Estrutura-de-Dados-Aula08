// Uma estação meteorológica registra temperaturas de 7 dias em 3 turnos (manhã, tarde e noite).
// Esses dados devem ser armazenados em uma matriz 7 × 3 de números reais.

// Desenvolva um programa em C que:
// Leia as temperaturas
// Calcule a média de temperatura de cada dia
// Calcule a média de temperatura de cada turno
// Identifique o dia mais quente da semana (maior média diária)
// Exiba todas as médias calculadas

#include <stdio.h>

int main() {
    float temp[7][3];
    for(int i=0;i<7;i++){
        for(int j=0;j<3;j++){
            printf("Dia %d turno %d: ", i+1, j+1);
            scanf("%f", &temp[i][j]);
        }
    }

    float mediaDia[7], mediaTurno[3]={0};
    int diaQuente=0;
    float maiorMedia=0;

    for(int i=0;i<7;i++){
        float soma=0;
        for(int j=0;j<3;j++){
            soma+=temp[i][j];
            mediaTurno[j]+=temp[i][j];
        }
        mediaDia[i]=soma/3;
        if(mediaDia[i]>maiorMedia){
            maiorMedia=mediaDia[i];
            diaQuente=i;
        }
    }

    printf("\nMedia por dia:\n");
    for(int i=0;i<7;i++) printf("Dia %d: %.2f\n", i+1, mediaDia[i]);

    printf("\nMedia por turno:\n");
    for(int j=0;j<3;j++) printf("Turno %d: %.2f\n", j+1, mediaTurno[j]/7);

    printf("\nDia mais quente: Dia %d com media %.2f\n", diaQuente+1, maiorMedia);
}