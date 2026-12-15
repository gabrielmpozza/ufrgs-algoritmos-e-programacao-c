#include <stdio.h>

#define NUMERO_SECRETO 42

int main()
{
    int numero, tentativa = 0, achou = 0;

    printf("Tente adivinhar o numero secreto entre 0 e 100.\n");

    while (!achou)
    {
        printf("Digite seu palpite: ");
        scanf("%d", &numero);

        tentativa++;

        if (numero != NUMERO_SECRETO)
        {
            if (numero < NUMERO_SECRETO)
                printf("Numero secreto eh maior.\n");
            else
                printf("Numero secreto eh menor.\n");

            if (tentativa > 5)
            {
                if (NUMERO_SECRETO % 2 == 0)
                    printf("Dica adicional: o numero secreto eh par.\n");
                else
                    printf("Dica adicional: o numero secreto eh impar.\n");
            }
        }
        else
            achou = 1;
    }

    printf("Numero correto!\n");

    return 0;
}
