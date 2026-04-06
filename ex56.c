#include <stdio.h>

int main() {
    float a, b;
    int op;

    printf("Digite o primeiro valor: ");
    scanf("%f", &a);
    printf("Digite o segundo valor: ");
    scanf("%f", &b);
    printf("Operacao (1-Adicao, 2-Subtracao, 3-Divisao, 4-Multiplicacao): ");
    scanf("%d", &op);

    if (op = 1)
        printf("Resultado: %f\n", a + b);
    else 
    if (op = 2)
        printf("Resultado: %f\n", a - b);
    else 
    if (op = 3)
        printf("Resultado: %f\n", a / b);
    else 
    if (op = 4)
        printf("Resultado: %f\n", a * b);

    return 0;
}