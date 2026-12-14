#include <stdio.h>

int main()
{
    int idade;

    printf("Digite a idade: ");
    scanf("%d", &idade);

    if (idade < 16)
        printf("Nao eleitor\n");
    else if (idade >= 18 && idade <= 69)
        printf("Eleitor obrigatorio\n");
    else
        printf("Eleitor facultativo\n");

    return 0;
}
