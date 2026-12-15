#include <stdio.h>
#include <string.h>

#define TAM 20

int alfabetica(char *str);

int main()
{
    char str[TAM];

    printf("Digite uma palavra: ");
    fgets(str, TAM, stdin);
    str[strlen(str) - 1] = '\0';

    if (alfabetica(str))
        printf("Esta em ordem alfabetica.\n");
    else
        printf("Nao esta em ordem alfabetica.\n");

    return 0;
}

int alfabetica(char *str)
{
    if (*str == '\0' || *(str + 1) == '\0')
        return 1;

    return (*str <= *(str + 1)) && alfabetica(str + 1);
}
