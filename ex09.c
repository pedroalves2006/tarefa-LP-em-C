#include <stdio.h>

int main(){

    float area, dobro, lado, cm;
    printf("Digite o valor do lado do quadrado ");
    scanf("%f", &lado);
    area = lado * lado;
    dobro = area * 2;
    printf("a area do quadrado e: %f area", area);
    printf(" e o dobro da area e: %f dobro", dobro);
    
    return 0;

}