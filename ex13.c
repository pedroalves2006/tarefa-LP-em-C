#include <stdio.h>

int main(){
    float carronovo, fabrica, distribuidor, imposto;
    printf("Digite o valor do carro de fabrica ");
    scanf("%f", fabrica);

    distribuidor = fabrica * 0.28;
    imposto = fabrica * 0.45;

    carronovo = distribuidor + imposto + fabrica;

    printf("O valor de um carro novo e: R$ %f", carronovo);

    return 0;
}