#include <stdio.h>

int main() {
    float kminicio, kmfinal, litros, valorrecebido;
    float distancia, consumo, custo, lucro;

    printf("Km inicial: ");
    scanf("%f", &kminicio);
    printf("Km final: ");
    scanf("%f", &kmfinal);
    printf("Litros gastos: ");
    scanf("%f", &litros);
    printf("Valor recebido: ");
    scanf("%f", &valorrecebido);

    distancia = kmfinal - kminicio;
    consumo   = distancia / litros;
    custo     = litros * 2.90;
    lucro     = valorrecebido - custo;

    printf("Consumo: %f Km/L\n", consumo);
    printf("Lucro do dia: R$ %f\n", lucro);

    return 0;
}