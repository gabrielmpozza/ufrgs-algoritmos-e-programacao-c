#include <stdio.h>

int main()
{
    int temp, condicao, soma = 0;
    int maior_temp = 0, horario_maior_temp = 0;
    int ensolarado = 0, nublado = 0, chuvoso = 0;
    float media;

    for (int i = 0; i <= 12; i += 3)
    {
        printf("Temperatura registrada as %dh: ", i);
        scanf("%d", &temp);

        printf("Condicao do tempo (1-Ensolarado, 2-Nublado, 3-Chuvoso): ");
        scanf("%d", &condicao);
        printf("\n");

        soma += temp;

        if (temp >= maior_temp)
        {
            maior_temp = temp;
            horario_maior_temp = i;
        }

        switch (condicao)
        {
            case 1:
                ensolarado++;
                break;
            case 2:
                nublado++;
                break;
            case 3:
                chuvoso++;
                break;
        }
    }

    media = (float)soma / 5;

    printf("Media das temperaturas: %.2f\n", media);
    printf("Maior temperatura: %d\n", maior_temp);
    printf("Horario da maior temperatura: %dh\n\n", horario_maior_temp);

    printf("Medicoes com tempo ensolarado: %d\n", ensolarado);
    printf("Medicoes com tempo nublado: %d\n", nublado);
    printf("Medicoes com tempo chuvoso: %d\n", chuvoso);

    return 0;
}
