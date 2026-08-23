#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define RANGE 20

int find_first(const unsigned int *array, unsigned int what);
int main(void);

int find_first(const unsigned int *array, unsigned int what) {
    int index;
    int i=0;
    unsigned int number;

    do {
        number = array[i];
        i+=1;
    } while (number >= 1 && number != what);

    int perseensuti = (int) number;
    if (perseensuti != 0) {
        index = i-1;
    }
    else {
        index = -1;
    }
    return index;
}

int main(void) {
    srand(time(NULL));
    unsigned int list[RANGE];
    unsigned int (*array)[RANGE] = &list;
    for (int i = 0; i<RANGE-1; i++) {
        int tulos = (rand() % RANGE)+1;
        list[i] = tulos;
    }
    list[RANGE-1] = 0;

    for (int i = 0; i<RANGE; i++) {
       printf("%d. %d\n", i+1, list[i]);
    }

    unsigned int vastaus=666;

    while (vastaus!=0) {
        printf("Syötä haettava luku (1-20) tai 0 lopettaksesi:\n");
        scanf("%d", &vastaus);

        if (vastaus >= 1 && vastaus <= 20) {
            int place = find_first(*array, vastaus);
            if (place >= 0) {
                printf("Numero löytyy listasta indeksinumerolla [%d].\n\n", place);
            }
            else {
                printf("Numeroa ei löytynyt.\n\n");
            }
        }
        else if (vastaus != 0){
            printf("Nyt kävi hupsista, kokeile numeroilla 1-20.\n\n");
        }
    }

    printf("Kiva kiva!");

    return 0;
}
