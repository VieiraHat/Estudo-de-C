//Operações: leia dois inteiros e mostre soma,
//diferença, produto, divisão inteira, resto e divisão real (%.2f).

#include<stdio.h>
int main(void){
    int a;
    int b;

    printf("Digite o primeiro número\n");
    if (scanf("%i", &a) != 1){
        printf("Valor inválido, digite apenas números\n");
        return 1;
    }
    printf("Digite o segundo número\n");
    if (scanf("%i", &b) != 1){
        printf("Valor inválido, digite apenas números\n");
        return 1;
    }

    if (b == 0){
        printf("Não é possível dividir por zero\n");
        return 1;
    }

    int soma = a + b;
    int diferenca = a - b;
    long int produto = (long int)a * b;
    int divisao_int = a / b;
    int resto = a % b;
    float divisao_real = (float)a / b;

    printf("A soma é: %i\n"
           "a diferença é: %i\n"
           "o produto é: %li\n"
           "a divisão inteira é: %i\n"
           "o resto é: %i\n"
           "a divisão real é: %.2f\n",
           soma, diferenca, produto, divisao_int, resto, divisao_real);
    return 0;
}
