# Prática 1 - Introdução ao CodeBlocks

Nesta atividade você também pode **compilar e executar** programas em C usando o compilador **GCC** pela linha de comando. A compilação transforma o arquivo `.c` (código-fonte) em um **executável**.

## 1) Exemplo de arquivo em C
Crie um arquivo chamado `olamundo.c` com o conteúdo do PDF da aula prática 1.

## 2) Acessar a pasta do arquivo
No terminal, entre na pasta onde o arquivo `olamundo.c` está salvo:
```
cd caminho/para/a/pasta
```

## 3) Compilar (gerar o executável)
Compile com:
```
gcc olamundo.c -o olamundo
```

**O que significa cada parte:**
- `gcc`: chama o compilador C.
- `olamundo.c`: arquivo de entrada (código-fonte).
- `-o olamundo`: define o nome do executável de saída (output). Sem `-o`, o GCC costuma gerar `a.out` (Linux/macOS).

## 4) Executar o programa
No Linux/macOS:
```
./olamundo
```

No Windows:
```
olamundo.exe
```

## 5) Compilar com avisos (recomendado)
Durante o desenvolvimento, use avisos do compilador para detectar problemas comuns:
```
gcc -Wall olamundo.c -o olamundo
```
- `-Wall`: habilita vários avisos (*warnings*) úteis, como variáveis não usadas, conversões suspeitas, etc.
