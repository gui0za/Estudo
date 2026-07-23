#include <stdio.h>
 
int main() {
 
   double  SALARIO, VENDAS, TOTAL=0;
    char nome[67];



   
    scanf("%s %lf %lf", nome, &SALARIO, &VENDAS);   // sem &

    TOTAL=(VENDAS*0.15)+SALARIO;




    printf("TOTAL = R$ %.2lf\n", TOTAL);

 
    return 0;
}