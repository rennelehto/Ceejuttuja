#include <stdbool.h>
#include <stdio.h>

bool read_positive(int *value);
int main(void);

bool read_positive(int *value) {
    int arvaus = 0;
    bool toimii = false;

    printf("Arvaa kuinka munta Pokemon-korttia mulla on!\n");
    scanf("%d", &arvaus);

    if (arvaus > 0) {
        *value = arvaus;
        toimii = true;
    }
    return toimii;
}

int main(void) {
    int numero = 0;
    int *value;
    value = &numero;
    int huti = 0;
    while (huti < 3) {
        bool jatko = read_positive(value);
        if (jatko == false) {
            huti+=1;
            printf("Ite oot!\n\n");
        }
        else {
            int monta = (numero*2)+20;
            printf("Hähää mul onki %d!\n\n", monta);
        }
    }
    printf("Oot ihan tyhäm, en haluu enää leikkii...");
    return 0;
}





//
// Created by renne on 3.2.2026.
//