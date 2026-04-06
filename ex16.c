#include <stdio.h>

int main(){
    float n1, n2, n3, media;
    printf("Digite o valor da primeira nota ");
    scanf("%f", n1);
    printf("Digite o valor da segunda nota");
    scanf("%f", n2);
    printf("Digite o valor da terceira nota");
    scanf("%f", n3);
    media = ((n1*2) + (n2*3) + (n3*5))/ 10;
    printf("A media das tres notas e: %f", media);

    return 0;
}   