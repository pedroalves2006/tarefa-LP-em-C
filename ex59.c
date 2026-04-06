#include <stdio.h>

int main() {
    float a1, a2, a3;

    printf("Digite o angulo 1: ");
    scanf("%f", &a1);
    printf("Digite o angulo 2: ");
    scanf("%f", &a2);
    printf("Digite o angulo 3: ");
    scanf("%f", &a3);

    if (a1 == 90 || a2 == 90 || a3 == 90)
        printf("Triangulo Retangulo\n");
    else 
    if (a1 > 90 || a2 > 90 || a3 > 90)
        printf("Triangulo Obtusangulo\n");
    else
        printf("Triangulo Acutangulo\n");

    return 0;
}