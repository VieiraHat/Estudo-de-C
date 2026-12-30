// Cast (conversão explícita de tipo)

#include<stdio.h>
//truncar (ignora valor depois da vírgula)
int main(void){
    float b = 3.5;
    int i = (int)b;
    printf("O valor convertido para inteiro: %i\n", i);
    return 0;
}

// forma reduzida (sem guardar em uma variável)
//#include<stdio.h>
//int main(void){
//    float b = 3.5;
//    printf("O valor convertido é: %i\n", (int)b);
//    return 0;
//}
