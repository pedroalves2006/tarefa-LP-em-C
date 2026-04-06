#include <stdio.h>

int main() {
    float potencia, largura, comprimento;
    float area, potenciaTotal;
    int lampadas;
    
    printf("Digite a potencia da lampada: ");
    scanf("%f", &potencia);
    printf("Digite a largura do comodo: ");
    scanf("%f", &largura);
    printf("Digite o comprimento do comodo: ");
    scanf("%f", &comprimento);
    
    area = largura * comprimento;
    potenciaTotal = area * 18;
    lampadas = (int)(potenciaTotal / potencia);
    
    if (lampadas * potencia < potenciaTotal)
        lampadas++;
    
    printf("Numero de lampadas necessarias: %d\n", lampadas);
    
    return 0;
}