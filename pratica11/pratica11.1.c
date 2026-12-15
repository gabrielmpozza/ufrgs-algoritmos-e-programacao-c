#include <stdio.h>

#define N 3

typedef struct Imovel
{
    int codigo;
    float area;
    float valor;
} IMOVEL;

IMOVEL le_imovel(void);
void imprime(IMOVEL imoveis[N]);
void atualizaValor(struct Imovel *imovel, float percentual);

int main()
{
    IMOVEL imoveis[N];
    int codigo, achou = 0;
    float reajuste, percentual;

    for (int i = 0; i < N; i++)
    {
        printf("Imovel %d:\n", i + 1);
        imoveis[i] = le_imovel();
        printf("\n");
    }

    printf("--- RELATORIO DE IMOVEIS ---\n");
    imprime(imoveis);

    printf("\nInforme o codigo do imóvel para ajuste: ");
    scanf("%d", &codigo);

    printf("Informe o percentual de reajuste: ");
    scanf("%f", &reajuste);

    percentual = reajuste / 100;

    for (int i = 0; i < N; i++)
    {
        if (imoveis[i].codigo == codigo)
        {
            achou = 1;
            atualizaValor(&imoveis[i], percentual);
        }
    }

    if (!achou)
        printf("\nImovel com codigo %d nao encontrado.\n", codigo);
    else
    {
        printf("\n--- RELATORIO ATUALIZADO ---\n");
        imprime(imoveis);
    }

    return 0;
}

IMOVEL le_imovel(void)
{
    IMOVEL imovel;

    printf("Codigo: ");
    scanf("%d", &imovel.codigo);

    printf("Area (m2): ");
    scanf("%f", &imovel.area);

    printf("Valor (R$): ");
    scanf("%f", &imovel.valor);

    return imovel;
}

void imprime(IMOVEL imoveis[N])
{
    printf("%-8s%-16s%s\n", "Codigo", "Area (m2)", "Valor (R$)");

    for (int i = 0; i < N; i++)
        printf("%-8d%-16.2f%.2f\n", imoveis[i].codigo, imoveis[i].area, imoveis[i].valor);
}

void atualizaValor(struct Imovel *imovel, float percentual)
{
    imovel->valor *= (1 + percentual);
}
