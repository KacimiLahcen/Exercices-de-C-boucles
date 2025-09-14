#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, count = 0;

    printf("Entrer  un entier positif : ");
    scanf("%d", &n);

    if (n == 0) {
        count = 1;
    } else {
        while (n > 0) {
            count++;
            n = n / 10;
        }
    }

    printf(" %d chiffres \n", count);

    return 0;
}
