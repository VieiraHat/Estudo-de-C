#include<stdio.h>
//Código de cálculo de média em um estágio.
// Você está em um curso técnico de TI e tem suas médias em mãos. Será que você consegue um bom estágio com suas notas?

int main(void){
    float nota1;
    float nota2;
    float nota3;

    printf("Digite as notas 1, 2 e 3\n");
    if (scanf("%f %f %f", &nota1, &nota2, &nota3) != 3){
        printf("Digite todas as notas\n");
        return 1;
    }
    if (nota1 < 0 || nota1 > 10 || nota2 < 0 || nota2 > 10 || nota3 < 0 || nota3 > 10){
        printf("As notas devem estar entre 0 e 10\n");
        return 1;
    }

    float media = (nota1 + nota2 + nota3) / 3;

    if (media >= 9.0){
        printf("Parabéns, você foi aprovado na empresa Y, ganhando R$3000,00. Como júnior? Tá ganhando bem ein.\n");
    }
    else if (media >= 7.5){
        printf("Parabéns você conseguiu um estágio na empresa Y, ganhando R$2500,00. Como júnior? tá bem ein, mas o seu primo tá ganhando mais.\n");
    }
    else {
        printf("Parabéns, você foi aprovado na empresa Z, ganhando R$1600. 1° emprego né, pelo menos tá ganhando algo, depois consegue algo melhor.\n");
    }
    return 0;
}
