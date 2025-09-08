#include<stdio.h>

int main(){

     int base, exposant,i,s = 1;
     printf("entrer la base:");
     scanf("%d",&base);

     printf("entrer l'exposant:");
     scanf("%d",&exposant);

     if (exposant==0){
        printf("Resultat = 1");
     }else if (exposant < 0) {

        float s = 1 / pow(base,(-1*exposant));

        printf("%lf",s);

     }else{

        for(i = 1; i <= exposant; i++) {
             s = s * base;
            // s *= base ; same as the line above

        }
        printf("Resultat = %d ",s);

     }


return 0;
}
