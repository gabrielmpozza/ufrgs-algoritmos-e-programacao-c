#include <stdio.h>

int main()
{
    int n, divisores;
    int numero_maior = 0, maior_qtd = 0;

    printf("Digite o valor de N: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        divisores = 0;

        for (int j = 1; j <= i; j++)
        {
            if (i % j == 0)
                divisores++;
        }

        if (divisores > maior_qtd)
        {
            maior_qtd = divisores;
            numero_maior = i;
        }
    }

    printf("Numero com mais divisores: %d\n", numero_maior);
    printf("Quantidade de divisores: %d\n", maior_qtd);

    return 0;
}
