#include <stdio.h>
#include <math.h>

int main()
{
    int n, m;
    int s1 = 0, s2 = 0;

    printf("Entre com o valor de N: ");
    scanf("%d", &n);

    if (n % 2 == 0)
        m = n;
    else
        m = n - 1;

    for (int i = 0; i <= m; i += 2)
        s1 += i;

    for (int t = 0, j = 0; t <= m; t += 2, j++)
    {
        if (j % 2 == 0)
            s2 -= pow(t, 2);
        else
            s2 += pow(t, 2);
    }

    printf("Valor de S1: %d\n", s1);
    printf("Valor de S2: %d\n", s2);

    return 0;
}
