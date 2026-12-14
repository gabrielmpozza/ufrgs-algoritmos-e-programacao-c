#include <stdio.h>

#define PESO_NOTA1 0.3
#define PESO_NOTA2 0.3
#define PESO_NOTA3 0.4

int main()
{
    float nota1, nota2, nota3, media;

    printf("Entre com a primeira nota: ");
    scanf("%f", &nota1);

    printf("Entre com a segunda nota: ");
    scanf("%f", &nota2);

    printf("Entre com a terceira nota: ");
    scanf("%f", &nota3);

    media = nota1 * PESO_NOTA1 + nota2 * PESO_NOTA2 + nota3 * PESO_NOTA3;

    printf("A média ponderada do aluno é %.1f.\n", media);

    return 0;
}
