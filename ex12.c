#include <stdio.h>

int main(){
    float salarioatual, ajuste, salarionovo;
    printf("Digite o salario atual ");
    scanf("%f", &salarioatual);
    printf("Digite a porcentagem do ajuste ");
    scanf("%f", &ajuste);
    if (ajuste < 0 || salarioatual < 0) 
    {
      printf("Valor invalido!\n");
    }

    else {
    salarionovo = salarioatual * ((100 + ajuste) / 100);
    printf("o valor do salario novo e: %.2f\n", salarionovo);
    }
    return 0;
}
