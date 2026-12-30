#include<stdio.h>

int main(void){
    int a;
    int b;
    char c;
    float final;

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
    printf("Qual operação vai usar?\n");
    if (scanf(" %c", &c) != 1){
        printf("Operador inválido\n");
        return 1;
    }

    if (c == '+'){
        final = a + b;
    }
    else if (c == '-'){
        final = a - b;
    }
    else if (c == '*'){
        final = a * b;
    }
    else if (c == '/'){
        if (b == 0){
            printf("Eu sei o que você está tentando fazer, não, minha calculadora não divide por zero\n");
            return 1;
        }
        final = (float)a / b;
    }
    else{
        printf("Digite um operador válido (adição, subtração, multiplicação e divisão)\n");
        return 1;
    }

    printf("Resultado final: %.2f\n", final);
    return 0;
}
