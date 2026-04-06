#include <stdio.h>

int main() {
    float pista, totalvoltas, reabastecimentos, consumo;
    float pistakm, voltastrecho, distancia, litros;

    printf("Digite o tamanho da pista em metros: ");
    scanf("%f", &pista);
    printf("Digite o total de voltas na corrida: ");
    scanf("%f", &totalvoltas);
    printf("Digite o numero de reabastecimentos: ");
    scanf("%f", &reabastecimentos);
    printf("Digite o consumo do carro: ");
    scanf("%f", &consumo);

    pistakm = pista / 1000;
    voltastrecho = totalvoltas / (reabastecimentos + 1);
    distancia = voltastrecho * pistakm;
    litros = distancia / consumo;

    printf("A quantidade de litros necessarios ate o 1o reabastecimento e: %f\n", litros);

    return 0;
}