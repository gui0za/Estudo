#include <stdio.h>
 
int main() {
 
   double salario, reajuste1;

   scanf("%lf", &salario);


   if (salario >=0 && salario<=400){
    reajuste1=salario*0.15;
   salario=(salario*0.15)+salario;
    
   printf("Novo salario: %.2lf\n", salario);
   printf("Reajuste Ganho: %.2lf\n", reajuste1);
   printf("Em percentual: 15%%\n");
   }

   else if (salario >= 400.01 && salario <= 800){
    reajuste1=salario*0.12;
   salario=(salario*0.12)+salario;
    
   printf("Novo salario: %.2lf\n", salario);
   printf("Reajuste Ganho: %.2lf\n", reajuste1);
   printf("Em percentual: 12%%\n");
   }

   else if (salario >= 800.01 && salario <= 1200){
    reajuste1=salario*0.10;
   salario=(salario*0.10)+salario;
    
   printf("Novo salario: %.2lf\n", salario);
   printf("Reajuste Ganho: %.2lf\n", reajuste1);
   printf("Em percentual: 10%%\n");
   }
   
   else if (salario >= 1200.01 && salario <= 2000){
    reajuste1=salario*0.07;
   salario=(salario*0.07)+salario;
    
   printf("Novo salario: %.2lf\n", salario);
   printf("Reajuste Ganho: %.2lf\n", reajuste1);
   printf("Em percentual: 7%%\n");
   }

   else if (salario >= 2000.01) {
    reajuste1 = salario * 0.04;
    salario = salario + reajuste1;

    printf("Novo salario: %.2lf\n", salario);
    printf("Reajuste Ganho: %.2lf\n", reajuste1);
    printf("Em percentual: 4%%\n");
}
    return 0;
}