#include <stdio.h>
 #include <math.h>
int main() {
 
   double A, B, C, pi=3.14159; 
   double AREAT, AREAC, AREATRA, AREAQ, AREAR;
    

   scanf("%lf %lf %lf", &A, &B, &C);


   AREAT=(A*C)/2;
   AREAC= pi*pow(C,2);
   AREATRA=(A+B)*C/2;
   AREAQ=B*B;
   AREAR=A*B;

   printf("TRIANGULO: %.3lf\n", AREAT);
     printf("CIRCULO: %.3lf\n", AREAC);
       printf("TRAPEZIO: %.3lf\n", AREATRA);
         printf("QUADRADO: %.3lf\n", AREAQ);
           printf(": %.3lf RETANGULO\n", AREAR);

    return 0;
}