#include <stdio.h>
 
int main() {
 
    double salario, imposto = 0;
    
    scanf("%lf", &salario);

    if (salario <=2000) {
        printf("Isento\n");
    }
    else{
        if (salario>4500) {
            imposto += (salario-4500)*0.28;
            salario=4500;
        }
        if (salario>3000) {
            imposto += (salario-3000)*0.18;
            salario=3000;
        }
        if  (salario > 2000){  
           imposto += (salario-2000)*0.08;
        }

            printf("R$ %.2lf\n", imposto);
    }
            

        
    
    return 0;
}