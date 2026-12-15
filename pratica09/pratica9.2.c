#include <stdio.h>

void menu();
int quantidade_digitos(int n);
int soma_digitos(int n);
float media_digitos(int n);

int main()
{
    int opcao, n;

    do
    {
        menu();

        printf("Opcao: ");
        scanf("%d", &opcao);

        if (opcao != 0)
        {
            printf("Digite um numero inteiro positivo: ");
            scanf("%d", &n);

            switch (opcao)
            {
                case 1:
                    printf("Quantidade: %d\n", quantidade_digitos(n));
                    break;
                case 2:
                    printf("Soma: %d\n", soma_digitos(n));
                    break;
                case 3:
                    printf("Media: %.2f\n", media_digitos(n));
                    break;
            }

            printf("\n");
        }
    } while (opcao != 0);

    return 0;
}

void menu()
{
    printf("1 - Contar a quantidade de digitos\n");
    printf("2 - Calcular a soma dos digitos\n");
    printf("3 - Calcular a media dos digitos\n");
    printf("0 - Sair\n");
}

int quantidade_digitos(int n)
{
    int contador = 0;

    while (n != 0)
    {
        n /= 10;
        contador++;
    }

    return contador;
}

int soma_digitos(int n)
{
    int soma = 0;

    while (n != 0)
    {
        soma += n % 10;
        n /= 10;
    }

    return soma;
}

float media_digitos(int n)
{
    int qnt = quantidade_digitos(n);
    int soma = soma_digitos(n);

    return (float)soma / qnt;
}
