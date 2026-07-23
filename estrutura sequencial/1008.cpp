#include <stdio.h>
 
int main() {
 
    int horas, number;
    float porhora,salario=0;

    scanf("%d %d %f", &number, &horas, &porhora);



    salario=horas*porhora;


    printf("NUMBER = %d\n", number);
    printf("SALARY = U$ %.2f\n", salario);
    return 0;
}