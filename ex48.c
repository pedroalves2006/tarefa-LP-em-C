#include <stdio.h>

int main() {
    float n1, n2, optativa, media;

    printf("Digite a nota 1: ");
    scanf("%f", &n1);
    printf("Digite a nota 2: ");
    scanf("%f", &n2);
    printf("Digite a nota optativa (-1 se nao fez): ");
    scanf("%f", &optativa);

    if (optativa != -1) {
        if (n1 < n2)
            n1 = optativa;  // substitui a menor
        else
            n2 = optativa;
    }

    media = (n1 + n2) / 2;

    printf("Media: %.2f\n", media);

    if (media >= 6.0)
        printf("Aprovado\n");
    else if (media < 3.0)
        printf("Reprovado\n");
    else
        printf("Exame\n");

    return 0;
}