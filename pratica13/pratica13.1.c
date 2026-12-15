#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define TAM_N 21
#define TAM_P 52

typedef struct
{
    char nome[TAM_N];
    float preco;
    int qnt;
    float total;
} PRODUTO;

void processa_vendas(FILE *entrada, FILE *saida, int *quantidade, float *total);

int main()
{
    FILE *vendas, *resumo;
    char nome_vendas[] = "vendas.txt", nome_resumo[] = "resumo.txt";
    int quantidade = 0;
    float total = 0;

    vendas = fopen(nome_vendas, "r");
    if (vendas == NULL)
    {
        printf("Erro ao abrir o arquivo de vendas\n");
        return 1;
    }

    resumo = fopen(nome_resumo, "w");
    if (resumo == NULL)
    {
        printf("Erro ao abrir o arquivo de resumo\n");
        fclose(vendas);
        return 1;
    }

    processa_vendas(vendas, resumo, &quantidade, &total);

    fclose(vendas);
    fclose(resumo);

    printf("Quantidade de vendas registradas: %d\n", quantidade);
    printf("Valor total das vendas registradas: R$ %.2f\n", total);

    return 0;
}

void processa_vendas(FILE *entrada, FILE *saida, int *quantidade, float *total)
{
    PRODUTO produto;
    char linha[TAM_P];

    while (fgets(linha, TAM_P, entrada) != NULL)
    {
        strcpy(produto.nome, strtok(linha, ";"));
        produto.preco = atof(strtok(NULL, ";"));
        produto.qnt = atoi(strtok(NULL, ";"));
        produto.total = produto.preco * produto.qnt;

        if (produto.total >= 100)
        {
            fprintf(saida, "%s;%.2f\n", produto.nome, produto.total);
            (*quantidade)++;
            (*total) += produto.total;
        }
    }
}
