#include <stdio.h>

int main(){
    float horas, salariohora, salariototal;
    printf("Digite o salario por hora ");
    scanf("%f", &salariohora);
    printf("Digite o total de horas trabalhadas ");
    scanf("%f", &horas);
    salariototal = horas * salariohora;
    printf("seu salario total e: R$ %f", salariototal);

    return 0;

}