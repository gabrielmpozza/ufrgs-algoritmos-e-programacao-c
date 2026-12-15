# Prática 10

## 1.
Desenvolva um programa em C que leia uma quantidade de tempo em segundos (número inteiro) e a converta em horas, minutos e segundos restantes.

A conversão deverá ser realizada por uma função específica. Esta função deve receber o total de segundos como valor e devolver os três resultados (horas, minutos e segundos) para a função `main` por meio de parâmetros passados por referência. A impressão do resultado final na tela deve ser feita na função `main`.

Exemplo de execução 1:
```
Digite a quantidade de segundos: 100
Horas: 0
Minutos: 1
Segundos: 40
```

Exemplo de execução 2:
```
Digite a quantidade de segundos: 39785
Horas: 11
Minutos: 3
Segundos: 5
```

## 2.
Faça um programa que contenha uma função chamada `simulaJogo` com o seguinte protótipo:

```c
void simulaJogo(float *vida, float valor, char acao);
```

Essa função recebe como parâmetros:
- vida: ponteiro para um valor real que representa a vida atual do personagem;
- valor: valor real usado nas ações de cura ou dano;
- acao: caractere que representa a ação realizada pelo personagem.

As ações possíveis são:
- 'C' → cura: soma valor à vida;
- 'D' → dano: subtrai valor da vida;
- 'B' → bônus de armadura: aumenta a vida em 5%;
- 'V' → veneno: reduz a vida em 2%.
- 'S' → sair: encerra jogo.

A função deve alterar a vida original recebida por referência e imprimir a nova vida do personagem após a ação. Se o caractere informado for inválido, deve imprimir: "Acao invalida!"

No `main`, o personagem deve receber um valor de vida inicial uma única vez. Em seguida, a função `simulaJogo` deve ser chamada dentro de um laço de repetição. A cada repetição, o programa deve solicitar ao usuário a ação desejada e, quando necessário, o valor da ação.

O laço de repetição deve parar quando o usuário digitar 'S' no menu de ações possíveis e imprimir o valor da vida.

Exemplo de execução:
```
Digite a vida inicial: 50
--- MENU ---
C - Cura
D - Dano
B - Bonus de armadura
V - Veneno
S - Sair
Escolha uma acao: C
Digite o valor: 10
Vida atual: 60.00

--- MENU ---
C - Cura
D - Dano
B - Bonus de armadura
V - Veneno
S - Sair
Escolha uma acao: X
Acao invalida!

--- MENU ---
C - Cura
D - Dano
B - Bonus de armadura
V - Veneno
S - Sair
Escolha uma acao: D
Digite o valor: 6
Vida atual: 54.00

--- MENU ---
C - Cura
D - Dano
B - Bonus de armadura
V - Veneno
S - Sair
Escolha uma acao: V
Vida atual: 52.92

--- MENU ---
C - Cura
D - Dano
B - Bonus de armadura
V - Veneno
S - Sair
Escolha uma acao: B
Vida atual: 55.57

--- MENU ---
C - Cura
D - Dano
B - Bonus de armadura
V - Veneno
S - Sair
Escolha uma acao: S
Vida final: 55.57
Jogo encerrado!
```
