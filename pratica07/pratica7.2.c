#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define LINHA 4
#define COLUNA 4
#define COR 3

int main()
{
    int imagem[LINHA][COLUNA][COR];
    int cinza[LINHA][COLUNA];
    float soma[COR] = {0};
    int soma_pixel, mais_brilhante = 0, linha_mais = 0, coluna_mais = 0;

    srand(time(NULL));

    printf("Imagem RGB:\n");
    for (int l = 0; l < LINHA; l++)
    {
        for (int c = 0; c < COLUNA; c++)
        {
            soma_pixel = 0;

            for (int o = 0; o < COR; o++)
            {
                imagem[l][c][o] = 0 + (rand() % (255 - 0 + 1));
                soma[o] += imagem[l][c][o];
                soma_pixel += imagem[l][c][o];
            }

            printf("(%3d, %3d, %3d)  ", imagem[l][c][0], imagem[l][c][1], imagem[l][c][2]);

            cinza[l][c] = soma_pixel / 3;

            if (soma_pixel > mais_brilhante)
            {
                mais_brilhante = soma_pixel;
                linha_mais = l;
                coluna_mais = c;
            }
        }
        printf("\n");
    }

    printf("\nMedia do canal R: %.2f\n", soma[0] / (LINHA * COLUNA));
    printf("Media do canal G: %.2f\n", soma[1] / (LINHA * COLUNA));
    printf("Media do canal B: %.2f\n", soma[2] / (LINHA * COLUNA));

    printf("\nPixel mais brilhante: linha %d, coluna %d\n", linha_mais, coluna_mais);
    printf("Soma R+G+B: %d\n", mais_brilhante);

    printf("\nImagem em escala de cinza:\n");
    for (int l = 0; l < LINHA; l++)
    {
        for (int c = 0; c < COLUNA; c++)
            printf("%4d", cinza[l][c]);
        printf("\n");
    }

    return 0;
}
