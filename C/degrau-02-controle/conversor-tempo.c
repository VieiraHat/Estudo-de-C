//Tempo: leia um total de segundos e
// mostre quantas horas, minutos e segundos isso dá (vai usar / e %).

#include<stdio.h>
 
  int main(void){
    int segundos;
    printf("Digite quantos segundos deseja converter\n");
    if (scanf("%i", &segundos) !=1){
        printf("Valor inválido, digite apenas números\n");
        return 1;
    }
    if (segundos < 0){
        printf("Valor inválido, digite um número maior ou igual a 0\n");
        return 2;
    }
    
    int totalMinutos = segundos / 60;
    int horas = totalMinutos / 60;
    int restoM = totalMinutos % 60;
    int restoS = segundos % 60;
  
    printf("Em conversão isso dá: %i horas, %i minutos e %i segundos\n", horas, restoM ,restoS );
    return 0;

    //1 hora = 60 minutos = 3600 segundos
        // 3600 / 60 = 60 / 60 = 1
     //entrada -> 3600 
     //minutos: 3600 / 60 = 60
     //horas: 60 / 60 = 1
     //restoM:  60 % 60 = 0      
     //restoS: 3600 % 60 =   0  
     //saída -> 1 hora, 0min, 0sec
  }