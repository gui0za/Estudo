#include <stdio.h>
 
int main() {
 
    int A, B, C, D, total, total2;

    scanf("%d %d %d %d", &A, &B, &C, &D);
    total=C+D;
    total2=A+B;
    if (B>C && D>A && A % 2==0 &&total>total2 && C>0 && D>0){
    printf ("Valores aceitos\n");
     } else {
    printf("Valores nao aceitos\n");
}
    
 
    return 0;
}