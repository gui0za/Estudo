#include <stdio.h>

int main() {

    int HoraInicial, MinutoInicial, HoraFinal, MinutoFinal;
    int inicio, fim, duracao, hora, minuto;

    scanf("%d %d %d %d", &HoraInicial, &MinutoInicial, &HoraFinal, &MinutoFinal);

    inicio = HoraInicial * 60 + MinutoInicial;

    
    fim = HoraFinal * 60 + MinutoFinal;

    if (inicio == fim)

    
        duracao = 24 * 60;


    else if (fim > inicio)

        duracao = fim - inicio;

    else


        duracao = (24 * 60 - inicio) + fim;





    hora = duracao / 60;
    minuto = duracao % 60;

    printf("O JOGO DUROU %d HORA(S) E %d MINUTO(S)\n", hora, minuto);

    return 0;
}