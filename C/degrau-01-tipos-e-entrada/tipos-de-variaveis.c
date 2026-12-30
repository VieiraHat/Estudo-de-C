#include<stdio.h>

int main(void){
    //para caracteres
    char variavel1 = 'a'; // aspas simples guarda um caractere e aspas duplas guarda uma cadeia de caracteres
    unsigned char variavel2 = 0; //somente valores positivos

    //numeros inteiros
    short int variavel3 = 0; //guarda pouco espaço para a variavel
    int variavel4 = 0; // guarda medio espaço para a variavel
    long int variavel5 = 0; //guarda muito espaço para a variavel
    unsigned int variavel6 = 0; // só numeros positivos, signed" padrão" guarda positivo e negativo

    //numeros reais
    float variavel7 = 0; //guarda medio espaço para a variavel
    double variavel8 = 0; //guarda mais espaço para a variavel
    long double variavel9 = 0; // guarda ainda mais


    //constante nomeada

    const int exemplo = 100;
    //Não vai mudar até o final do código, precisa ser atribuído um valor assim que é declarada

// print
  //printf("Sintaxe do print, para colocar variaveis é só colocar o % junto da inicial do tipo de dado,
    //mais o nome da variavel fora das aspas, ex: %c",variavel1)
         //%c = caracteres
         //%i ou %d = inteiros
         //%li = long int
         //%u = unsigned
         //%lu = unsigned long int
         //%f = float e double no printf (o float é promovido para double); no scanf: %f = float, %lf = double
         //%e = notação científica (para long double, use %Le)
         //%Lf = long double

    // Tamanho de cada tipo em bytes (sizeof não lê o valor da variável, só o tamanho do tipo)
    printf("Tamanhos em bytes:\n");
    printf("char: %zu | unsigned char: %zu\n", sizeof(variavel1), sizeof(variavel2));
    printf("short int: %zu | int: %zu | long int: %zu | unsigned int: %zu\n",
           sizeof(variavel3), sizeof(variavel4), sizeof(variavel5), sizeof(variavel6));
    printf("float: %zu | double: %zu | long double: %zu\n",
           sizeof(variavel7), sizeof(variavel8), sizeof(variavel9));
    printf("const int: %zu\n", sizeof(exemplo));

    return 0;
}
