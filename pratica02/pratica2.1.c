#include <stdio.h>

int main()
{
    float saldo_inicial, valor_desejado, valor_mes, meses;

    printf("Entre o saldo inicial (S): ");
    scanf("%f", &saldo_inicial);

    printf("Entre o valor desejado (V): ");
    scanf("%f", &valor_desejado);

    printf("Entre o valor economizado por mês (D): ");
    scanf("%f", &valor_mes);

    meses = (valor_desejado - saldo_inicial) / valor_mes;

    printf("O tempo necessário é %.2f meses.\n", meses);

    return 0;
}
