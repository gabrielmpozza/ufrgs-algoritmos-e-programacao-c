# Prática 4

## 1.
Faça um programa que leia um valor inteiro N ≥ 0 do teclado. Após, o programa deve calcular e imprimir na tela os valores de

```
S1 = 0 + 2 + 4 + 6 +...+M
S2 = 0² + 2² − 4² + 6² −...±M²
```

onde M é o "maior número par menor ou igual a N".

Exemplo de execução 1:
```
Entre com o valor de N: 9
Valor de S1: 20
Valor de S2: -40
```

Exemplo de execução 2:
```
Entre com o valor de N: 20
Valor de S1: 110
Valor de S2: -220
```

## 2.
Uma estação meteorológica registra a temperatura e a condição do tempo ao longo da manhã, realizando uma medição a cada 3 horas, iniciando às 0h e terminando às 12h.

Para cada horário, devem ser informados a temperatura registrada e um código correspondente à condição do tempo: 1 – Ensolarado, 2 – Nublado, 3 – Chuvoso.

Faça um programa utilizando obrigatoriamente for e switch-case:

a) calcule a média das temperaturas registradas;
b) informe a maior temperatura registrada;
c) informe o horário em que ocorreu a maior temperatura;
d) conte quantas medições indicaram cada uma das três condições meteorológicas.

Os horários considerados são: 0h, 3h, 6h, 9h e 12h

Exemplo de execução:
```
Temperatura registrada as 0h: 18
Condicao do tempo (1-Ensolarado, 2-Nublado, 3-Chuvoso): 2

Temperatura registrada as 3h: 17
Condicao do tempo (1-Ensolarado, 2-Nublado, 3-Chuvoso): 3

Temperatura registrada as 6h: 16
Condicao do tempo (1-Ensolarado, 2-Nublado, 3-Chuvoso): 3

Temperatura registrada as 9h: 20
Condicao do tempo (1-Ensolarado, 2-Nublado, 3-Chuvoso): 1

Temperatura registrada as 12h: 25
Condicao do tempo (1-Ensolarado, 2-Nublado, 3-Chuvoso): 1

Media das temperaturas: 19.20
Maior temperatura: 25
Horario da maior temperatura: 12h

Medicoes com tempo ensolarado: 2
Medicoes com tempo nublado: 1
Medicoes com tempo chuvoso: 2
```
