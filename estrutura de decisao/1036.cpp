#include <stdio.h>
 #include <math.h>
int main() {
 
   double A, B, C, x ,x1, x2, Delta;

   scanf("%lf %lf %lf", &A, &B, &C);

    Delta = pow(B,2) -4*A*C;
    
    x1 = (-B + sqrt(Delta))/(2*A);
    x2 = (-B - sqrt(Delta))/(2*A);

    if (Delta<0 || A==0){
    printf("Impossivel calcular\n");
    }
    else {
    printf("R1 = %.5lf\n", x1);
    printf("R2 = %.5lf\n", x2);
    }



    return 0;
}