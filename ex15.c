#include <stdio.h>

int main(){
    float C, F;
    printf("Valor em Fahrenheit ");
    scanf("%f", &F);
    C = (F - 32) * 5 / 9;
    printf("O valor em Celsius e: %f C", C);

    return 0;
}