# Prática 12

Uma instituição organiza eventos e deseja desenvolver um programa para armazenar e gerenciar as inscrições dos participantes em um arquivo binário chamado `inscricoes.bin`.

Cada inscrição deve ser representada pela seguinte estrutura:

```c
typedef struct {
    int numero;
    int idade;
    char categoria;
} Inscricao;
```

O campo categoria pode ter os seguintes valores:
- 'E' – Estudante
- 'P' – Professor
- 'G' – Público geral

O programa deve realizar as operações a seguir, na ordem apresentada:

**a) Criação do arquivo e cadastro inicial**
Crie o arquivo binário `inscricoes.bin` de permita que o usuário informe os dados de 3 inscrições, armazenando-as no arquivo.
Considere que os números das inscrições são únicos e que as idades e categorias informadas são válidas. Não é necessário realizar estas validações.
Após a gravação, feche o arquivo.

**b) Leitura e relatório inicial**
Abra o arquivo para leitura e apresente um relatório em formato tabular com todas as inscrições armazenadas, exibindo o número, a idade e a categoria de cada participante.
Ao final do relatório, apresente:
- A quantidade total de inscrições;
- A quantidade de participantes de cada categoria;
- A idade média dos participantes.

Após a leitura, feche o arquivo.

**c) Inclusão de novas inscrições**
Abra novamente o arquivo binário e permita que o usuário cadastre mais 2 inscrições, acrescentando-as ao final do arquivo, sem apagar os registros anteriores.
Após a gravação, feche o arquivo.

**d) Leitura e relatório final**
Abra novamente o arquivo para leitura e apresente o mesmo relatório implementado em "b" (Dica: use uma função para reusar o que foi feito!). Neste relatório devem aparecer todas as inscrições cadastradas, incluindo as iniciais e as novas.
Ao final, feche o arquivo.

Exemplo de execução para `#define N 3`:
```
a) CADASTRO INICIAL

Inscricao 1
Numero: 5
Idade: 21
Categoria (E/P/G): E

Inscricao 2
Numero: 33
Idade: 28
Categoria (E/P/G): P

Inscricao 3
Numero: 2
Idade: 40
Categoria (E/P/G): G

b) RELATORIO DE INSCRICOES
-----------------------------------
Numero      Idade    Categoria
-----------------------------------
5           21       E
33          28       P
2           40       G
-----------------------------------
Total de inscricoes: 3
Estudantes: 1
Professores: 1
Publico geral: 1
Idade media: 29.67

c) CADASTRO DE NOVAS INSCRICOES

Inscricao 1
Numero: 8
Idade: 19
Categoria (E/P/G): E

Inscricao 2
Numero: 300
Idade: 35
Categoria (E/P/G): P

d) RELATORIO DE INSCRICOES
-----------------------------------
Numero      Idade    Categoria
-----------------------------------
5           21       E
33          28       P
2           40       G
8           19       E
300         35       P
-----------------------------------
Total de inscricoes: 5
Estudantes: 2
Professores: 2
Publico geral: 1
Idade media: 28.60
```
