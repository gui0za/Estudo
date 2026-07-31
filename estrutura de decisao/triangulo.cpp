#include <stdio.h>
 
int main() {
 
 double a,b,c, PerimetroTriangulo, AreaTrapezio;

 scanf("%lf %lf %lf", &a, &b, &c);



    if (a+b>c && a+c>b && b+c>a) {

    PerimetroTriangulo=a+b+c;

    printf("Perimetro = %.1lf\n", PerimetroTriangulo);
        }
    else{

    AreaTrapezio=(a+b)*(c)/2;

    printf("Area = %.1lf\n", AreaTrapezio);
    return 0;
    }
}