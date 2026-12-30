# Fundamentos de C

## Variáveis e memória

Ao declarar uma variável local (ex.: `int idade;`), o espaço dela já é reservado na memória (na stack) quando a função começa. Se você não inicializar, o conteúdo é lixo até atribuir um valor. Atribuir o valor depois da declaração é permitido, mas não deixa o programa "mais rápido" por si só — o importante é nunca ler a variável antes de atribuir.

## Tipos básicos

- `int`: números inteiros
- `float`: números reais (ponto flutuante)
- `char`: um caractere
- Em C **não existe um tipo string nativo**: uma string é um vetor de `char` terminado pelo caractere nulo `'\0'` (ex.: `char nome[65] = "José";`).

## signed e unsigned

- `signed`: guarda valores positivos e negativos (é o padrão para `int`, `char`, etc.).
- `unsigned`: guarda somente valores positivos (incluindo o zero).

Exemplo:

```c
unsigned int variavel = 2;
```

## Tamanhos dos tipos

Existem diferentes tipos de `int`, `char` e `float`. Eles se diferenciam pela faixa de valores e por quantos bytes ocupam na memória — isso depende da plataforma. No Linux Mint 64-bit:

| Tipo | Tamanho típico |
|------|----------------|
| `char` | 1 byte |
| `short` | 2 bytes |
| `int` | 4 bytes |
| `long` | 8 bytes |
| `float` | 4 bytes |
| `double` | 8 bytes |
| `long double` | 16 bytes |

Antes de escolher o tipo, pense em até quanto a variável vai ocupar e use `sizeof` para conferir na sua máquina. Para ver os limites de cada tipo, existe `<limits.h>`.
