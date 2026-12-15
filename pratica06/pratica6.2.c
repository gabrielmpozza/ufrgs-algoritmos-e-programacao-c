#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAMANHO 20

int main()
{
    int vetor[TAMANHO], vetor_maior[TAMANHO];
    int r, contador, contador2 = 0;
    float soma = 0, media;

    srand(time(NULL));

    printf("Vetor gerado:\n");
    for (int i = 0; i < TAMANHO; i++)
    {
        r = 1 + (rand() % (10 - 1 + 1));
        vetor[i] = r;
        soma += vetor[i];
        printf("%d ", vetor[i]);
    }

    printf("\n\nFrequencia absoluta:\n");
    for (int i = 1; i <= 10; i++)
    {
        contador = 0;

        for (int j = 0; j < TAMANHO; j++)
        {
            if (vetor[j] == i)
                contador++;
        }

        if (contador > 0)
            printf("Numero %d: %d vez(es)\n", i, contador);
    }

    media = soma / TAMANHO;
    printf("\nMedia: %.2f\n", media);

    printf("\nNumeros maiores que a media:\n");
    for (int i = 0; i < TAMANHO; i++)
    {
        if (vetor[i] > media)
        {
            vetor_maior[contador2] = vetor[i];
            printf("%d ", vetor_maior[contador2]);
            contador2++;
        }
    }
    printf("\n");

    return 0;
}
