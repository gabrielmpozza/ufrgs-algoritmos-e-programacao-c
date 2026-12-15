#include <stdio.h>

void calcula_consumo(float km, float litros);

int main()
{
    float km, litros;

    printf("Digite a distancia percorrida (km): ");
    scanf("%f", &km);

    printf("Digite a quantidade de litros consumidos: ");
    scanf("%f", &litros);

    calcula_consumo(km, litros);

    return 0;
}

void calcula_consumo(float km, float litros)
{
    float consumo = km / litros;

    if (consumo < 8)
        printf("Venda o carro!\n");
    else if (consumo <= 14)
        printf("Carro economico!\n");
    else
        printf("Carro super economico!\n");
}
