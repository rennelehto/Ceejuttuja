#include <stdio.h>
int read_integer (void);
int main (void);

int read_integer (void) {
    int luku = 0;
    do {
        printf("Syötä posittivinen kokonaisluku\n tai negatiivinen kokonaisluku lopettaaksesi: \n");
        if (scanf("%d", &luku) == 0) {
            while (getchar() != '\n');
            printf("Ei käy, kokeile uudestaan: \n\n");
        }

    } while (luku == 0);
    return luku;

}

int main (void) {
    int kaikki = 0;
    int kierros = 0;
    int vastaus = 0;
    do {
       vastaus = read_integer();
        if (vastaus >0) {
            kaikki += vastaus;
            kierros +=1;
        }

    } while (vastaus >= 0);

    float ka = kaikki/kierros;
    printf("Syötit %d lukua, joiden keskiarvo on %.3f\n", kierros, ka);

    return 0;
}

//
// Created by renne on 2.2.2026.
//