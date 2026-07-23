#include <stdio.h>
 
int main() {
 
   double dinheiro;
   int moeda, cedula;
scanf("%lf", &dinheiro);
   cedula=dinheiro;
   moeda=(dinheiro-cedula)*100;

   printf("%d\n", cedula/100);
    cedula=cedula%100;

     printf("%d\n", cedula/50);
     cedula=cedula%50;

     printf("%d\n", cedula/20);
     cedula=cedula%20;
     
     printf("%d\n", cedula/10);
     cedula=cedula%10;

     printf("%d\n", cedula/5);
     cedula=cedula%5;

     printf("%d\n", cedula/2);
     cedula=cedula%2;
     

     printf("\n");
     printf("MOEDAS:\n");

    
     printf("%d\n", cedula);
     moeda=moeda%100;

     printf("%d\n", moeda/50);
     moeda=moeda%50;

     printf("%d\n", moeda/25);
     moeda=moeda%25;

     printf("%d\n", moeda/10);
     moeda=moeda%10;

     printf("%d\n", moeda/5);
     moeda=moeda%5;

     printf("%d\n", moeda/1);
     moeda=moeda%1;

    return 0;
}