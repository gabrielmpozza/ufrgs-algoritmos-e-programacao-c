#include <stdio.h>
#include <ctype.h>

void simulaJogo(float *vida, float valor, char acao);

int main()
{
    float vida, valor = 0;
    char acao;

    printf("Digite a vida inicial: ");
    scanf("%f", &vida);

    do
    {
        printf("--- MENU ---\n");
        printf("C - Cura\n");
        printf("D - Dano\n");
        printf("B - Bonus de armadura\n");
        printf("V - Veneno\n");
        printf("S - Sair\n");

        printf("Escolha uma acao: ");
        scanf(" %c", &acao);

        acao = tolower(acao);

        if (acao == 'c' || acao == 'd')
        {
            printf("Digite o valor: ");
            scanf("%f", &valor);
        }

        simulaJogo(&vida, valor, acao);
    } while (acao != 's');

    printf("Vida final: %.2f\n", vida);
    printf("Jogo encerrado!\n");

    return 0;
}

void simulaJogo(float *vida, float valor, char acao)
{
    switch (acao)
    {
        case 'c':
            *vida += valor;
            break;
        case 'd':
            *vida -= valor;
            break;
        case 'b':
            *vida += (*vida * 0.05);
            break;
        case 'v':
            *vida -= (*vida * 0.02);
            break;
        case 's':
            return;
        default:
            printf("Acao invalida!\n\n");
            return;
    }

    printf("Vida atual: %.2f\n\n", *vida);
}
