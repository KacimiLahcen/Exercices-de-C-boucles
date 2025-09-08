#include <stdio.h>
 int main() {

    int n;
    int i ;
    unsigned long factorielle = 1;

    printf("Entrer un nombre entier : ");
    scanf("%d",&n);
    if (n == 0){
        printf(" La factorielle de %d est : 1",n);
    }else{
    for( i=1 ; i <= n ; i++){
       // factorielle *= i; //      same meaning as next line
        factorielle = factorielle * i ;                //second facturielle est stable, always egale 1; i changes ;
    }
        printf(" La factorielle de %d est : %lld",n,factorielle);
    }





 return 0;
 }
