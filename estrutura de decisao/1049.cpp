#include <stdio.h>
#include <string.h>

int main()
{
    char nome1[50], nome2[50], nome3[50];

    scanf("%s %s %s", nome1, nome2, nome3);

    if (strcmp(nome1, "vertebrado") == 0 &&
        strcmp(nome2, "mamifero") == 0 &&
        strcmp(nome3, "onivoro") == 0)
    
        printf("homem\n");
    
    else if (strcmp(nome1, "vertebrado") == 0 &&
             strcmp(nome2, "mamifero") == 0 &&
             strcmp(nome3, "herbivoro") == 0)
    
        printf("vaca\n");
    
    else if (strcmp(nome1, "vertebrado") == 0 &&
             strcmp(nome2, "ave") == 0 &&
             strcmp(nome3, "onivoro") == 0)
    
        printf("pomba\n");
    
    else if (strcmp(nome1, "vertebrado") == 0 &&
             strcmp(nome2, "ave") == 0 &&
             strcmp(nome3, "carnivoro") == 0)
    
        printf("aguia\n");
    
    else if (strcmp(nome1, "invertebrado") == 0 &&
             strcmp(nome2, "inseto") == 0 &&
             strcmp(nome3, "hematofago") == 0)
    
        printf("pulga\n");
    
    else if (strcmp(nome1, "invertebrado") == 0 &&
             strcmp(nome2, "inseto") == 0 &&
             strcmp(nome3, "herbivoro") == 0)
    
        printf("lagarta\n");
    
    else if (strcmp(nome1, "invertebrado") == 0 &&
             strcmp(nome2, "anelideo") == 0 &&
             strcmp(nome3, "hematofago") == 0)
    
        printf("sanguessuga\n");
    
    else if (strcmp(nome1, "invertebrado") == 0 &&
             strcmp(nome2, "anelideo") == 0 &&
             strcmp(nome3, "onivoro") == 0)
    
        printf("minhoca\n");
    

    return 0;
}