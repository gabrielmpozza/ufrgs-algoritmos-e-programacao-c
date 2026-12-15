#include <stdio.h>

float calcula(int n);

int main()
{
    int n;

    printf("Digite um inteiro positivo (n): ");
    scanf("%d", &n);

    printf("Soma dos inversos: %.4f\n", calcula(n));

    return 0;
}

float calcula(int n)
{
    if (n == 1)
        return 1.0;

    return (float)1 / n + calcula(n - 1);
}
