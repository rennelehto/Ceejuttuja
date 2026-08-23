#include <stdio.h>
#include <stdlib.h>

int main(void);
int d6(void);
int d10(void);

int d6(void) {
    int minm = 1;
    int maxm = 6;
    int tulos = rand() % (maxm-minm)+minm;
    printf("Heitit %d!\n\n", tulos);
    return 0;
}

int d10(void) {
    int minm = 1;
    int maxm = 10;
    int tulos = rand() % (maxm-minm)+minm;
    printf("Heitit %d!\n\n", tulos);
    return 0;
}

int main(void) {
    int valinta = 0;
    int luku = 0;
    do {
        printf("Heitä D6: valitse 1\nHeitä D10: valitse 2\nLopeta: valitse 0\n");
        scanf("%d", &valinta);
        if (valinta == 1) {
            d6();
        }
        else if (valinta == 2) {
            d10();
        }
        else if (valinta != 0){
            printf("Uudestaan!\n");
        }
    } while (valinta != 0);
    printf("Jee!");
    return 0;
}


//
// Created by renne on 2.2.2026.
//