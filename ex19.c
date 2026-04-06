#include <stdio.h>

int main() {
    float comprimento, largura, altura;
    float areaParedes, caixas;

    printf("Digite o comprimento: ");
    scanf("%f", &comprimento);
    printf("Digite a largura: ");
    scanf("%f", &largura);
    printf("Digite a altura: ");
    scanf("%f", &altura);

    areaParedes = 2 * (comprimento * altura) + 2 * (largura * altura);
    caixas = areaParedes / 1.5;

    printf("Caixas necessarias: %.0f\n", caixas);

    return 0;
}