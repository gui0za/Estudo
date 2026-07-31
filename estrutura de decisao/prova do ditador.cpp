#include <stdio.h>
 
int main() {
    //questao1
    double valorBilhete, total;
    int QuantidadeBilhetes;


    scanf("%lf %d", &valorBilhete, &QuantidadeBilhetes);

    total= (QuantidadeBilhetes*valorBilhete)+2.50;  //calcula a quantidade de bilhetes que voce comprou * o valor de cada bilhete, depois somando com uma taxa fixa 

    printf("Devera pagar : %.2lf", total);



    /*questao 2

    double Distancia, total;

    scanf("%lf", &Distancia);

    if (Distancia<3){
      total = 6;
    }   
    
   else if (Distancia>=10){
      total = Distancia*2;
   }
   else {
      total = (Distancia*1.50)+4.00;
    }
    printf("Valor da Corrida : %.2lf", total);     
    
    
    questao 3

    double frequencia, nota;

    scanf("%lf %lf", &frequencia, &nota);

    if (frequencia < 75) {
        printf("Reprovado\n");
    } else {
        if (nota >= 7) {
            printf("Aprovado\n");
        } else {
            if (nota >= 5) {
                printf("Recuperacao\n");
            } else {
                printf("Reprovado\n");
            }
        }
    }



    questao 4

    double ValorGasto;
    int Cadastrado = 1, aniversario = 1, HoradaCompra;

    scanf("%lf %d %d %d", &ValorGasto, &Cadastrado, &HoradaCompra, &aniversario);

    if (ValorGasto>=150 && Cadastrado == 1){

        if (aniversario == 1 || HoradaCompra>18){
            printf("Valida\n");
        }else{
            printf("promocao invalida, nao cumpre a hora ou o aniversario\n");
        }    

    }else {
        printf("promocao invalida, nao cumpre o valor gasto e nao e casdastrado");
    }  
  
  

    questao 5


    int andar;

    scanf("%d", &andar);

    if(andar<0 || andar>20){
        printf("Andar Invalido\n");

    }else {
        if (andar==0){
           printf("Recepcao\n") ;
        }else{
            if (andar<=5){
                printf("Zona Baixa\n");
            }else{
                if (andar<=15){
                 printf("Zona Media");   
                }else{
                    printf("Zona Alta\n");
                }

            }    
                

        }
    }   

   

    questao 6


    int dia, mes, ano, bissexto = 0;

    scanf("%d %d %d", &dia, &mes, &ano);
    if ((ano % 4 == 0 && ano % 100 !=0) || ano % 400 == 0) //descobrir se e ano bissexto
    bissexto = 1;
    if (mes<1 || mes > 12 || dia < 1 || dia > 31 ){
        printf("data invalida\n");
    }else if ((mes==4 || mes==6 || mes==9) && dia > 30){
        printf("Data invalida\n");
    }else if (mes== 2 && bissexto == 1 && dia >29){
        printf("Data invalida\n");
    }else if (mes== 2 && bissexto == 0 && dia > 28){    
        printf("Data invalida\n");
    }
    else {
        printf("Data Valida\n");
    }    

    */
   
        
       

        

     

    return 0;
}