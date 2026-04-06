#include <stdio.h>

int main() {
    float a, b, c, maior, meio, menor;

    printf("Digite o primeiro valor: ");
    scanf("%f", &a);
    printf("Digite o segundo valor: ");
    scanf("%f", &b);
    printf("Digite o terceiro valor: ");
    scanf("%f", &c);

    if (a >= b && a >= c) {
        maior = a;
        if (b >= c) { meio = b; menor = c; }
        else        { meio = c; menor = b; }
    } else 
    if (b >= a && b >= c) {
        maior = b;
        if (a >= c) { meio = a; menor = c; }
        else        { meio = c; menor = a; }
    } else {
        maior = c;
        if (a >= b) { meio = a; menor = b; }
        else        { meio = b; menor = a; }
    }

    printf("Ordem decrescente: %.0f, %.0f, %.0f\n", maior, meio, menor);

    return 0;
}