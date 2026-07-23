#include <stdio.h>
 
int main() {
 
    int gasto, velocidade;
    double total;
    
    scanf("%d %d", &gasto, &velocidade);



    total= (gasto/12.0)*velocidade;


    printf("%.3lf\n", total);
 
    return 0;
}