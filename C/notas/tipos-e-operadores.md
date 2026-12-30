# Tipos de operadores em C

## Endereços de memória (`&` e `%p`)

Identificador de endereços (para saber onde a variável está guardada):

```c
#include <stdio.h>

int main(void) {
    int a = 1;
    printf("%p\n", (void *)&a);
    return 0;
}
```

`%p`: exibe endereços.

### Por que saber o endereço?

```c
#include <stdio.h>

int main(void) {
    int idade;
    float altura;
    char letra_fav;

    printf("Qual a sua idade? ");
    scanf("%i", &idade);
    printf("Qual a sua altura? ");
    scanf("%f", &altura);
    printf("Qual a sua letra favorita? ");
    scanf(" %c", &letra_fav);

    printf("A sua idade é: %i\n"
           "A sua altura é: %f\n"
           "A sua letra favorita é: %c\n",
           idade, altura, letra_fav);
    return 0;
}
```

- `&`: indica o endereço da variável na memória (o `scanf` precisa dele para guardar o valor lido).
- `scanf`: lê a entrada e guarda no endereço indicado; retorna quantos valores conseguiu ler (por isso validamos com `if (scanf(...) != 1)`).
- No `%c`, o espaço antes (`" %c"`) pula espaços e o `\n` que sobrou de leituras anteriores.

## Operadores aritméticos

```c
#include <stdio.h>

int main(void) {
    // operadores aritméticos
    int a = 1, b = -2, c = 3;
    // positivo
    printf("%i\n", +b); // positivo de um número negativo continua negativo (menos vezes mais dá menos)
    printf("%i\n", +a); // positivo de um número positivo continua positivo
    // negativo
    printf("%i\n", -b); // negativo de um número negativo fica positivo (menos vezes menos dá mais)
    printf("%i\n", -a); // negativo de um número positivo fica negativo (mais vezes menos dá menos)
    return 0;
}
```

## Pré-incremento e pós-incremento

```c
// pré:
printf("pré: %i\n", ++a); // soma 1 em a e depois imprime o resultado

// pós:
printf("pós: %i\n", a++); // imprime o valor atual de a e depois soma 1
```

Pré-decremento e pós-decremento fazem a mesma coisa, só que subtraindo 1.

## Operadores relacionais

```c
// operadores de comparação
int a = 1;
int b = 3;

printf("b>a: %i\n", b>a); // retorna 1 (verdadeiro)
printf("a>b: %i\n", a>b); // retorna 0 (falso)
```

Em C, comparações retornam exatamente `1` (verdadeiro) ou `0` (falso). Condições (como no `if`) tratam qualquer valor diferente de 0 como verdadeiro.

Todos os operadores relacionais: `<` | `>` | `==` | `<=` | `>=` | `!=`

## Operadores lógicos

- Negação `!`: inverte o resultado (verdadeiro vira falso e vice-versa).
- E `&&`: verdadeiro somente se **todas** as expressões forem verdadeiras; se alguma for falsa, o resultado é falso.
- Ou `||`: verdadeiro se **pelo menos uma** expressão for verdadeira; falso somente se todas forem falsas.

## Operador ternário

Retorna o valor de uma expressão se a condição for verdadeira, ou o de outra se for falsa:

```c
int x = 5, y = 3;
int maior = x > y ? x : y; // se x > y, retorna x; senão, retorna y
printf("Maior: %i\n", maior);
```
