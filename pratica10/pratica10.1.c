#include <stdio.h>

void converte(int numero_segundos, int *segundos, int *minutos, int *horas);

int main()
{
    int numero_segundos, segundos, minutos, horas;

    printf("Digite a quantidade de segundos: ");
    scanf("%d", &numero_segundos);

    converte(numero_segundos, &segundos, &minutos, &horas);

    printf("Horas: %d\n", horas);
    printf("Minutos: %d\n", minutos);
    printf("Segundos: %d\n", segundos);

    return 0;
}

void converte(int numero_segundos, int *segundos, int *minutos, int *horas)
{
    *segundos = numero_segundos % 60;
    numero_segundos /= 60;
    *minutos = numero_segundos % 60;
    numero_segundos /= 60;
    *horas = numero_segundos;
}
