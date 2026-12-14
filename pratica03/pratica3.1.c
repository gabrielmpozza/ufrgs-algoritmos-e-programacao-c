#include <stdio.h>

int main()
{
    int a, b, c, d, e, f, g, h, i;
    int linha, coluna, diagonal;

    printf("Digite os 9 valores do tabuleiro (0 ou 1):\n");
    scanf("%d %d %d", &a, &b, &c);
    scanf("%d %d %d", &d, &e, &f);
    scanf("%d %d %d", &g, &h, &i);

    linha = (a == 1 && b == 1 && c == 1) ||
            (d == 1 && e == 1 && f == 1) ||
            (g == 1 && h == 1 && i == 1);

    coluna = (a == 1 && d == 1 && g == 1) ||
             (b == 1 && e == 1 && h == 1) ||
             (c == 1 && f == 1 && i == 1);

    diagonal = (a == 1 && e == 1 && i == 1) ||
               (c == 1 && e == 1 && g == 1);

    if (linha || coluna || diagonal)
        printf("O jogador completou uma sequencia.\n");
    else
        printf("O jogador nao completou uma sequencia.\n");

    return 0;
}
