#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define TAMANHO 100

int main()
{
    char str1[TAMANHO], str2[TAMANHO];
    int tam;

    printf("Entre a primeira string: ");
    fgets(str1, TAMANHO, stdin);

    tam = strlen(str1) - 1;
    str1[tam] = '\0';

    for (int i = 0, j = tam - 1; i < tam; i++, j--)
        str2[i] = str1[j];

    str2[tam] = '\0';

    printf("A string reversa eh: %s\n", str2);

    for (int i = 0; i < tam; i++)
    {
        str1[i] = tolower(str1[i]);
        str2[i] = tolower(str2[i]);
    }

    if (strcmp(str1, str2) == 0)
        printf("As strings sao palindromas!\n");
    else
        printf("As strings nao sao palindromas!\n");

    return 0;
}
