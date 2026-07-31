#include <stdio.h>
 
int main() {
 
    int A, B, C, temp, original1, original2, original3;


    scanf("%d %d %d", &A, &B, &C);
    original1=A;
    original2=B;
    original3=C;
    
    if (A > B) {              //7 21 -14
    temp= A;
    A = B;
    B = temp;
    
   
   
    }

    if (A>C){

    temp=A;
    A=C;
    C=temp;
    }

    if (B>C){
        temp=B;
        B=C;
        C=temp;

       } 
    

    printf("%d\n", A);
    printf("%d\n", B);
    printf("%d\n", C);
         printf("\n");
         printf("%d\n", original1);
    printf("%d\n", original2);
    printf("%d\n", original3);
    return 0;
}