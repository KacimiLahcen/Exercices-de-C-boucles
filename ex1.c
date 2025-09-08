#include <stdio.h>

int main () {

    int i, n;

    printf("Entrer le nombre n pour la multiplication :");
    scanf("%d",&n);

    for( i = 1 ; i <= 10 ; i++ ){
        int r=n*i;
        printf("%d x %d = %d \n",n,i,r);
    }



 return 0;
}
