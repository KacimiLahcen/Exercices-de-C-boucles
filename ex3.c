#include <stdio.h>

int main () {

    int n,i,somme = 0;

    printf("Donner un nombre n :");
    scanf("%d",&n);

    for(i=1; i<=n ; i++) {
        somme = somme + i ;
    }


        printf("Pour n = %d , La Somme = %d",n,somme);






 return 0;
}
