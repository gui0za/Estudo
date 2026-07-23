#include <stdio.h>
 
int main() {
    double X, Y, TOTAL;


    scanf("%lf %lf", &X, &Y);


    TOTAL=X/Y;


    printf("%.3lf km/l\n", TOTAL);
    return 0;
}