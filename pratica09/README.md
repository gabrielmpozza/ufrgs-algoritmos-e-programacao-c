# Prática 9

## 1.
Faça uma função que receba a distância em Km e a quantidade de litros (L) de gasolina consumidos por um carro em um percurso, calcule o consumo em Km/L e escreva uma mensagem de acordo com a tabela abaixo:

| Consumo | KM/L | Mensagem |
|---|---|---|
| Menor que | 8 | Venda o carro! |
| Entre | 8 e 14 | Carro econômico! |
| Maior que | 14 | Carro super econômico! |

No `main` solicite as entradas de dados e chame a função que tem o seguinte protótipo:

```c
void calcula_consumo(float km, float litros);
```

Não é permitido utilizar variáveis globais.

Exemplo de execução:
```
Digite a distancia percorrida (km): 8
Digite a quantidade de litros consumidos: 1
Carro economico!
```

## 2.
Escreva um programa que apresente o seguinte menu:

```
1 - Contar a quantidade de dígitos de um número
2 - Calcular a soma dos dígitos de um número
3 - Calcular a média dos dígitos de um número
0 - Sair
```

Além de solicitar a opção do menu, ainda no main, o programa deverá solicitar um número inteiro positivo N e, após a execução da função correspondente, imprimir o resultado da operação selecionada. O menu deverá ser repetido até que o usuário escolha a opção 0.

Cada operação do menu deverá ser implementada por uma função:
- Defina os nomes das funções.
- Todas as funções devem receber N por parâmetro e retornar o resultado calculado, que será impresso no *main*.
- A função que calcula a média dos dígitos deverá obrigatoriamente chamar as funções que calculam a soma dos dígitos e a quantidade de dígitos.

Não serão aceitas variáveis globais.

Exemplo de execução:
```
1 - Contar a quantidade de digitos
2 - Calcular a soma dos digitos
3 - Calcular a media dos digitos
0 - Sair
Opcao: 3
Digite um numero inteiro positivo: 123
Media: 2.00

1 - Contar a quantidade de digitos
2 - Calcular a soma dos digitos
3 - Calcular a media dos digitos
0 - Sair
Opcao: 1
Digite um numero inteiro positivo: 5858
Quantidade: 4

1 - Contar a quantidade de digitos
2 - Calcular a soma dos digitos
3 - Calcular a media dos digitos
0 - Sair
Opcao: 2
Digite um numero inteiro positivo: 22
Soma: 4
```

## 3.
Faça um programa que leia no main dois números inteiros, A e B, e um terceiro número inteiro chamado multiplicador.

O programa deverá implementar uma função chamada *multiplicar* que:
- deve receber três parâmetros: **A por valor, B por referência e o multiplicador por valor**.
- deverá multiplicar A e B pelo multiplicador recebido.
- não deverá retornar valores.

A leitura dos números e a impressão dos valores de A e B antes depois da chamada da função devem ser realizadas na função *main*.

Não é permitido utilizar variáveis globais.

Explique os comportamentos de A e B.

Exemplo de execução:
```
Digite o valor de A: 10
Digite o valor de B: 5
Digite o multiplicador: 3

Antes: A = 10, B = 5
Depois: A = 10, B = 15
```
