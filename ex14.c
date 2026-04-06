#include <stdio.h>

int main(){
    float salariofixo, comissao, valorvendas, carros, salariofinal;
    printf("Digite o valor do salario fixo ");
    sanf("%f", &salariofixo);
    print("Digite o valor da comissao por carro vendido ");
    scanf("%f", &comissao);
    printf("Digite o valor de vendas totais ");
    scanf("%f", &valorvendas);
    printf("Digite a quantitade carros vendidos ");
    scanf("%f", &carros);
    salariofinal = salariofixo + (comissao * carros) + (valorvendas * 0.05);
    printf("O salario do funcionario e: R$ %.2f\n", salariofinal);

    return 0;
    
}