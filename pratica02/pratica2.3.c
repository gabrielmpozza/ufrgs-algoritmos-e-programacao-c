#include <stdio.h>

int main()
{
    int total, dias, horas, minutos, segundos;

    printf("Entre com a quantidade de segundos: ");
    scanf("%d", &total);

    dias = total / 86400;
    horas = (total % 86400) / 3600;
    minutos = (total % 3600) / 60;
    segundos = total % 60;

    printf("%d segundos correspondem a %d dias, %d horas, %d minutos e %d segundos.\n",
           total, dias, horas, minutos, segundos);

    return 0;
}
