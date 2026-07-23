#include <stdio.h>
 
int main() {
 
   int X;
    int hora, minuto, segundo=60, resto;
   scanf("%d", &X);

   hora=X/3600;
   resto=X%3600;

    minuto=resto/60;
    resto=resto%60;

    segundo=resto/1;
    resto=resto%1;


   printf("%d:%d:%d\n", hora, minuto, segundo);

   
 
    return 0;
}