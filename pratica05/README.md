# Prática 5

## 1.
Implemente um programa que peça ao usuário para adivinhar um número inteiro secreto entre 0 e 100. Seu programa deverá fornecer dicas se o número fornecido pelo usuário é maior ou menor do que o número a ser adivinhado. Caso o número seja igual ao número secreto, o programa deverá apresentar a mensagem "*Numero correto!*". Caso contrário, deverá informar "*Numero secreto eh maior.*" ou "*Numero secreto eh menor.*". Após 5 tentativas, o programa deve informar ao usuário a dica adicional se o número secreto é par ou ímpar, além de ser maior ou menor.

Obs.: use *#define* para definir um número secreto.

Exemplo de execução:
```
Tente adivinhar o numero secreto entre 0 e 100.
Digite seu palpite: 50
Numero secreto eh menor.
Digite seu palpite: 25
Numero secreto eh maior.
Digite seu palpite: 35
Numero secreto eh maior.
Digite seu palpite: 40
Numero secreto eh maior.
Digite seu palpite: 45
Numero secreto eh menor.
Digite seu palpite: 41
Numero secreto eh maior.
Dica adicional: o numero secreto eh par.
Digite seu palpite: 44
Numero secreto eh menor.
Dica adicional: o numero secreto eh par.
Digite seu palpite: 42
Numero correto!
```

## 2.
Escreva um programa que leia um número inteiro positivo *N*. O programa deve analisar todos os números inteiros de 1 até *N* e determinar quantos divisores positivos cada um possui.

Ao final, exiba:
- o número que possui a maior quantidade de divisores;
- a quantidade de divisores desse número.

Caso haja empate, considere o menor número.

Exemplos de execuções:
```
Digite o valor de N: 15
Numero com mais divisores: 12
Quantidade de divisores: 6

Digite o valor de N: 8
Numero com mais divisores: 6
Quantidade de divisores: 4
```
