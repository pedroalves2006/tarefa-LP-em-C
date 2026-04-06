#include <stdio.h>

int main(){
    float percbrancos, percnulos, percvalidos;
    int total, brancos, nulos, validos;
    printf("Digite o numero de votos brancos ");
    scanf("%d", &brancos);
    printf("Digite o numero de votos nulos ");
    scanf("%d", &nulos);
    printf("Digite o numero de votos validos ");
    scanf("%d", &validos);
    printf("Digite o numero total de eleitores ");
    scanf("%d", &total);

    percbrancos = (brancos * 100) / total;
    percnulos = (nulos * 100) / total;
    percvalidos = (validos * 100) / total;

    printf("brancos: %.2f%%\n", percbrancos);
    printf("nulos: %.2f%%\n", percnulos);
    printf("validos: %.2f%%\n", percvalidos);
     
    return 0;
}