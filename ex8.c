#include <stdio.h>
int main(){
    int i , nombre , F , a=0 , b=1;

      printf("Entrer le nombre n pour aafficher leur termes de la suite de Fibonacci :");
      scanf("%d",&nombre);
      
      for(i = 0 ; i <= nombre ; i++){

            if (i >= 2) {

              F = a+b;         // so here we work with first value just with first operation then we chnage a and b values to a=b and b=F

              printf(" %d, ",F);
              a=b;
              b=F;
              
            }else if (i == 0){

              printf("%d,",a);

            }else if(i==1){

              printf("%d,",b);

          }
      }
return 0 ;

}
