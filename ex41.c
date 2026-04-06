#include <stdio.h>

int main() {
    float a, b;

    printf("Digite o primeiro numero: ");
    scanf("%f", &a);
    printf("Digite o segundo numero: ");
    scanf("%f", &b);

    if (a = b)
        printf("Numeros iguais\n");
    else if (a > b)
        printf("Primeiro e maior\n");
    else
        printf("Segundo maior\n");

    return 0;
}