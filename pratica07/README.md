# Prática 7

## 1.
Escreva um programa que leia os elementos de uma matriz M de inteiros de dimensão 4 × 4.

O programa deve:

a) Calcular e imprimir a soma dos elementos de cada linha da matriz, indicando o número da linha correspondente.
b) Calcular e imprimir a soma dos elementos da diagonal principal.
c) Substituir todos os elementos maiores que 10 pelo valor 10.
d) Imprimir a matriz resultante em formato tabular.

**Atenção**: para resolver "a" e "b" é obrigatório a utilização de uma estrutura de repetição que considere o tamanho da matriz, sem escrever individualmente os índices dos elementos a serem somados.

Exemplo de Execução:
```
Elemento (1, 1): 1
Elemento (1, 2): 10
Elemento (1, 3): 18
Elemento (1, 4): -5
Elemento (2, 1): -3
Elemento (2, 2): 15
Elemento (2, 3): 8
Elemento (2, 4): 7
Elemento (3, 1): 6
Elemento (3, 2): 11
Elemento (3, 3): -2
Elemento (3, 4): 0
Elemento (4, 1): 8
Elemento (4, 2): 0
Elemento (4, 3): 7
Elemento (4, 4): 3

Soma da linha 1: 24
Soma da linha 2: 27
Soma da linha 3: 15
Soma da linha 4: 18
Soma da diagonal principal: 17

Matriz resultante:
       1      10      10      -5
      -3      10       8       7
       6      10      -2       0
       8       0       7       3
```

## 2.
Escreva um programa que gere uma imagem colorida representada por uma matriz 3D de inteiros de dimensão 4 x 4 x 3. A imagem possui 16 pixels (4x4) e cada pixel possui os valores dos canais RGB (vermelho, verde e azul). O programa deve:

a) Gerar os valores dos canais R, G e B de cada pixel com números aleatórios no intervalo [0, 255].
b) Calcular e imprimir a média de intensidade de cada canal (R, G e B) separadamente.
c) Calcular e imprimir o pixel mais brilhante da imagem, isto é, aquele cuja soma R+G+B é máxima, bem como sua posição na matriz.
d) Calcular e imprimir a imagem em escala de cinza, considerando que o valor de cada pixel em tons de cinza é dado pela média aritmética de suas componentes R, G e B.

Exemplo de execução:
```
Imagem RGB:
(143,  16, 145)  (109, 110, 158)  (169,  39, 123)  (  2,  26,  63)
( 54,  14, 126)  (182,  40, 118)  (204, 121,  24)  ( 51,  41, 230)
(130,  38,   1)  (140,  69, 254)  ( 87,  50, 156)  ( 91,  89,  27)
( 79,  51,  56)  (137,  43, 118)  ( 54, 128, 175)  (237,   1, 204)

Media do canal R: 116.81
Media do canal G: 54.75
Media do canal B: 123.62

Pixel mais brilhante: linha 2, coluna 1
Soma R+G+B: 463

Imagem em escala de cinza:
 101 125 110  30
  64 113 116 107
  56 154  97  69
  62  99 119 147
```
