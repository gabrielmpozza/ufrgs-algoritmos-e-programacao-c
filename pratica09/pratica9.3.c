#include <stdio.h>

void multiplicar(int a, int *b, int m);

int main()
{
    int a, b, m;

    printf("Digite o valor de A: ");
    scanf("%d", &a);

    printf("Digite o valor de B: ");
    scanf("%d", &b);

    printf("Digite o multiplicador: ");
    scanf("%d", &m);

    printf("\nAntes: A = %d, B = %d\n", a, b);

    multiplicar(a, &b, m);

    printf("Depois: A = %d, B = %d\n", a, b);

    return 0;
}

void multiplicar(int a, int *b, int m)
{
    a *= m;
    *b *= m;
}
