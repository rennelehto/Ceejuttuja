#include <stdio.h>

int read_range (int low, int high);
int main (void);

int read_range (int low, int high) {
    int tulos = 0;
    do{
        printf("Heitä noppaa ja syötä tulos: ");
        scanf("%d", &tulos);
        if (low > tulos || tulos> high) {
            printf("Väärä noppa Hermanni.\n");
        }
    } while (low > tulos || tulos> high);
    return tulos;
}

int main(void) {
    int low =1;
    int high = 6;
    printf("Pelataan peliä!!\n");
    int i;
    for (i = 1; i<4; i++) {
        int luku = read_range(low, high);
        if (luku < 6) {
            printf("Sain %d! Hehe voitin!\n", luku+1);
        }
        else if (luku == 6) {
            printf("Sain myös 6, tasapeli!\n");
        }
        else {
            printf("Häh?\n");
        }
    }
    printf("Kiitos pelistä!");
    return 0;
}



//
// Created by renne on 2.2.2026.
//