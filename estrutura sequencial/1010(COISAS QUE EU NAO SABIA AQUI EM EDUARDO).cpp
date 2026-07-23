#include <stdio.h>
 
int main() {
 
   int peca1, numero1 ;
   int peca2, numero2;
   float valor1, valor2, TOTAL, lucas1, lucas2;

    scanf("%d %d %f", &peca1, &numero1, &valor1);
    scanf("%d %d %f", &peca2, &numero2, &valor2);

    lucas1=numero1*valor1;
    lucas2=numero2*valor2;
    TOTAL=lucas1+lucas2;


    printf("TOTAL A PAGAR: R$ %.2f\n", TOTAL);

 
    return 0;
}