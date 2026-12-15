#include <stdio.h>

#define LINHA 4
#define COLUNA 4

int main()
{
    int matriz[LINHA][COLUNA];
    int matriz_10[LINHA][COLUNA];
    int soma[LINHA] = {0};
    int soma_diagonal = 0;

    for (int l = 0; l < LINHA; l++)
    {
        for (int c = 0; c < COLUNA; c++)
        {
            printf("Elemento (%d, %d): ", l + 1, c + 1);
            scanf("%d", &matriz[l][c]);
        }
    }

    for (int l = 0; l < LINHA; l++)
    {
        for (int c = 0; c < COLUNA; c++)
        {
            soma[l] += matriz[l][c];

            if (l == c)
                soma_diagonal += matriz[l][c];

            if (matriz[l][c] > 10)
                matriz_10[l][c] = 10;
            else
                matriz_10[l][c] = matriz[l][c];
        }
    }

    printf("\n");
    for (int i = 0; i < LINHA; i++)
        printf("Soma da linha %d: %d\n", i + 1, soma[i]);

    printf("Soma da diagonal principal: %d\n", soma_diagonal);

    printf("\nMatriz resultante:\n");
    for (int l = 0; l < LINHA; l++)
    {
        for (int c = 0; c < COLUNA; c++)
            printf("%8d", matriz_10[l][c]);
        printf("\n");
    }

    return 0;
}
