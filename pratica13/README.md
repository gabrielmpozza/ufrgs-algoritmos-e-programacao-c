# Prática 13

Desenvolva um programa que leia um arquivo texto denominado `vendas.txt`, contendo informações sobre as vendas realizadas por uma loja. Cada linha do arquivo contém o nome de um produto, seu preço unitário e a quantidade vendida, separados pelo caractere ";".

O programa deverá gerar um novo arquivo texto, denominado `resumo.txt`, contendo o nome do produto e o valor total da venda. Entretanto, somente as vendas cujo valor total seja maior ou igual a R$ 100,00 deverão ser registradas no arquivo de saída.

O programa deverá implementar obrigatoriamente a função:

```c
void processa_vendas(FILE *entrada, FILE *saida, int *quantidade, float *total);
```

Essa função recebe dois arquivos previamente abertos, um para leitura e outro para escrita, e deverá:
- Ler sucessivamente as linhas do arquivo de entrada até encontrar o final do arquivo (EOF).
- Identificar o nome do produto, o preço unitário e a quantidade vendida.
- Calcular o valor total de cada venda.
- Escrever no arquivo de saída o nome do produto e o valor total das vendas que atendem ao critério estabelecido, separados pelo caractere ";". O valor total deverá ser apresentado com duas casas decimais.
- Informar, por meio do parâmetro `quantidade`, o número de vendas registradas no arquivo de saída.
- Informar, por meio do parâmetro `total`, a soma dos valores das vendas registradas no arquivo de saída.

Considere que cada linha possui, no máximo, 50 caracteres, sem contar a quebra de linha, que o nome do produto é uma string de, no máximo, 20 caracteres, podendo conter espaços, que o preço unitário utiliza o ponto como separador decimal, que a quantidade vendida é um número inteiro positivo e que todos os dados do arquivo estão corretamente formatados.

A função `main` deverá abrir os arquivos, verificar se foram abertos com sucesso, chamar a função `processa_vendas`, apresentar os valores obtidos por meio dos parâmetros `quantidade` e `total` e fechar os arquivos.

Exemplo de execução

Arquivo de entrada (`vendas.txt`):
```
Teclado USB;85.50;2
Mouse;45.00;2
Monitor;750.00;3
Cabo HDMI;25.00;4
Mouse sem fio;65.00;1
```

Arquivo de saída gerado (`resumo.txt`):
```
Teclado USB;171.00
Monitor;2250.00
Cabo HDMI;100.00
```

Saída na tela:
```
Quantidade de vendas registradas: 3
Valor total das vendas registradas: R$ 2521.00
```
