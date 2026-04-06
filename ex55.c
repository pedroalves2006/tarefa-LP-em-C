#include <stdio.h>

int main() {
    int lados;
    float lado;

    printf("Digite o numero de lados: ");
    scanf("%d", &lados);
    printf("Digite a medida do lado: ");
    scanf("%f", &lado);

    if (lados < 3)
        printf("NAO E UM POLIGONO\n");
    else 
    if (lados = 3)
        printf("TRIANGULO - Perimetro: %f\n", 3 * lado);
    else 
    if (lados = 4)
        printf("QUADRADO - Area: %f\n", lado * lado);
    else 
    if (lados = 5)
        printf("PENTAGONO\n");
    else
        printf("POLIGONO NAO IDENTIFICADO\n");

    return 0;
}