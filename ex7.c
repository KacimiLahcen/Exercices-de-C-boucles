#include <stdio.h>

int main() {

    int nombre , last, reverse = 0;

    printf(" Entrer un nombre entier : ");
    scanf("%d",&nombre);

    while ( nombre != 0) {
        last = nombre % 10 ; 
        reverse = reverse * 10 + last;
        nombre = nombre / 10 ;

    }
    
        printf("L'iverseur de Nombre est %d \n", reverse);

    return 0;
}