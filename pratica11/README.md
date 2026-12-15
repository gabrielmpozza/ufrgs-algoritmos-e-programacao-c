# Prática 11

## 1.
Crie um programa que utilize uma estrutura para representar imóveis. Cada imóvel deve possuir os seguintes dados numa estrutura denominada `Imovel`:
- **codigo**: número inteiro que identifica o imóvel;
- **area**: número real que representa a área do imóvel em metros quadrados;
- **valor**: número real que representa o valor do imóvel em reais.

O programa deve definir uma constante N, que representa a quantidade de imóveis a serem cadastrados.

O programa deve:

**a)** Permitir ao usuário informar os dados de N imóveis e armazenar os imóveis cadastrados em um vetor de estruturas. Não é necessário verificar se o código do imóvel já existe, somente serão inseridos novos códigos.

**b)** Imprimir um relatório em formato tabular contendo o código, a área e o valor de todos os imóveis cadastrados. Sugestão opcional: faça uma função para imprimir o relatório, pois ela poderá ser usada no item "d" novamente.

**c)** Implementar uma função denominada `atualizaValor`, com o seguinte protótipo:

```c
void atualizaValor(struct Imovel *imovel, float percentual);
```

Essa função deverá receber um ponteiro para uma estrutura do tipo `Imovel` e um percentual de reajuste. A função deve atualizar o valor do imóvel aplicando o percentual informado, utilizando o operador seta (->) para acessar e modificar o campo valor da estrutura.

**d)** No programa principal, solicitar a entrada de um percentual de reajuste e o código do imóvel. Percorrer o vetor de imóveis até encontrar o imóvel e chamar a função `atualizaValor`, aplicando o reajuste sobre seu valor. Caso o código não seja encontrado, o programa deverá exibir uma mensagem informando essa situação.

Ao final, imprimir novamente o relatório em formato tabular, apresentando os valores atualizados de todos os imóveis.

Exemplo de execução para `#define N 3`:
```
Imovel 1:
Codigo: 5
Area (m2): 120
Valor (R$): 850000

Imovel 2:
Codigo: 10
Area (m2): 60
Valor (R$): 400000

Imovel 3:
Codigo: 15
Area (m2): 100
Valor (R$): 625000

--- RELATORIO DE IMOVEIS ---
Codigo  Area (m2)       Valor (R$)
5       120.00          850000.00
10      60.00           400000.00
15      100.00          625000.00

Informe o codigo do imóvel para ajuste: 15
Informe o percentual de reajuste: 10

--- RELATORIO ATUALIZADO ---
Codigo  Area (m2)       Valor (R$)
5       120.00          850000.00
10      60.00           400000.00
15      100.00          687500.00
```
