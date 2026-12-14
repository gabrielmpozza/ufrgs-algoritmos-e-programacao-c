#include <stdio.h>

int main()
{
    int a, b, c;

    printf("Entre com os tres lados: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a + b > c && a + c > b && b + c > a)
    {
        if (a == b && b == c)
            printf("Triangulo equilatero\n");
        else if (a == b || a == c || b == c)
            printf("Triangulo isosceles\n");
        else
            printf("Triangulo escaleno\n");
    }
    else
        printf("Triangulo invalido\n");

    return 0;
}
