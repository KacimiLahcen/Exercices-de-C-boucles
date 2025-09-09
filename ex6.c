#include <stdio.h>

int main () {

    int n, i = 1;

    printf("Entrer un  nombre n : ");
    scanf("%d",&n);
    while(i <= n) {
        int s = 2 * i ;
        printf("%d , ",s);
        i++;
    }


 return 0;
}
