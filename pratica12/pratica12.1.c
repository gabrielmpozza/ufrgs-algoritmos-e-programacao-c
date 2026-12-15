#include <stdio.h>

#define N 5

typedef struct
{
    int numero;
    int idade;
    char categoria;
} Inscricao;

Inscricao le_inscricao(void);
void mostra_relatorio(Inscricao inscricoes[N], int lidos);

int main()
{
    FILE *arquivo;
    Inscricao inscricoes[N];
    const char nome_arquivo[] = "inscricoes.bin";
    int lidos;

    printf("a) CADASTRO INICIAL\n\n");

    arquivo = fopen(nome_arquivo, "wb");

    for (int i = 0; i < 3; i++)
    {
        printf("Inscricao %d\n", i + 1);
        inscricoes[i] = le_inscricao();
        fwrite(&inscricoes[i], sizeof(Inscricao), 1, arquivo);
        printf("\n");
    }

    fclose(arquivo);

    arquivo = fopen(nome_arquivo, "rb");

    lidos = 0;
    for (int i = 0; i < N; i++)
    {
        if (fread(&inscricoes[i], sizeof(Inscricao), 1, arquivo) == 1)
            lidos++;
    }

    fclose(arquivo);

    printf("b) RELATORIO DE INSCRICOES\n");
    mostra_relatorio(inscricoes, lidos);

    printf("\nc) CADASTRO DE NOVAS INSCRICOES\n\n");

    arquivo = fopen(nome_arquivo, "ab");

    for (int i = 0; i < 2; i++)
    {
        printf("Inscricao %d\n", i + 1);
        inscricoes[i] = le_inscricao();
        fwrite(&inscricoes[i], sizeof(Inscricao), 1, arquivo);
        printf("\n");
    }

    fclose(arquivo);

    arquivo = fopen(nome_arquivo, "rb");

    lidos = 0;
    for (int i = 0; i < N; i++)
    {
        if (fread(&inscricoes[i], sizeof(Inscricao), 1, arquivo) == 1)
            lidos++;
    }

    fclose(arquivo);

    printf("d) RELATORIO DE INSCRICOES\n");
    mostra_relatorio(inscricoes, lidos);

    return 0;
}

Inscricao le_inscricao(void)
{
    Inscricao aux;

    printf("Numero: ");
    scanf("%d", &aux.numero);

    printf("Idade: ");
    scanf("%d", &aux.idade);

    printf("Categoria (E/P/G): ");
    scanf(" %c", &aux.categoria);

    return aux;
}

void mostra_relatorio(Inscricao inscricoes[N], int lidos)
{
    int estudantes = 0, professores = 0, geral = 0;
    int soma_idade = 0;

    printf("-----------------------------------\n");
    printf("%-12s%-9s%s\n", "Numero", "Idade", "Categoria");
    printf("-----------------------------------\n");

    for (int i = 0; i < lidos; i++)
    {
        printf("%-12d%-9d%c\n", inscricoes[i].numero, inscricoes[i].idade, inscricoes[i].categoria);

        switch (inscricoes[i].categoria)
        {
            case 'E':
                estudantes++;
                break;
            case 'P':
                professores++;
                break;
            case 'G':
                geral++;
                break;
        }

        soma_idade += inscricoes[i].idade;
    }

    printf("-----------------------------------\n");
    printf("Total de inscricoes: %d\n", lidos);
    printf("Estudantes: %d\n", estudantes);
    printf("Professores: %d\n", professores);
    printf("Publico geral: %d\n", geral);
    printf("Idade media: %.2f\n", (float)soma_idade / lidos);
}
