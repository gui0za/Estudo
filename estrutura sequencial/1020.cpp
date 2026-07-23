#include <stdio.h>
 
int main() {
 
    int anodias, ano, mes, dias, resto;

    scanf("%d", &anodias);

    ano=anodias/365;
    resto=anodias%365;
    
    mes=resto/30;
    resto=resto%30;

    dias=resto/1;
    resto=resto%1;


    printf("%d ano(s)\n", ano);
    printf("%d mes(es)\n", mes);
    printf("%d dia(s)\n", dias);

 
    return 0;
}