#include <stdio.h>

int main(void) {
    int luku = 0;
    printf("Syötä oppilasmäärä: \n");
    scanf("%d", &luku);

    int opiskelijat[luku];
    for (int i=0; i<luku; i++) {
        opiskelijat[i]=-1;
    }
    int syöte = 1;
    int arvosana = 0;
    while (syöte != 0) {
        printf("Syötä opiskelijanumero (1 - %d) tai 0 lopettaaksesi:\n", luku);
        scanf("%d", &syöte);
        if ((1 > syöte || syöte > luku) && syöte !=  0) {
            printf("Väärä opiskelijanumero.\n");
        }
        else if (syöte !=0) {
            printf("Syötä arvosana (0-5) opiskelijalle %d tai -1 peruuttaaksesi:\n", syöte);
            scanf("%d", &arvosana);
            while (!(1 <= arvosana && arvosana <= 5) && arvosana != -1) {
                printf("Väärä arvosana.\n\n");
                printf("Syötä arvosana (0-5) opiskelijalle %d tai -1 peruuttaaksesi:\n", syöte);
                scanf("%d", &arvosana);

            }
        }
        opiskelijat[syöte-1] = arvosana;
    }
    printf("%s %s\n", "Opiskelija", "arvosana");
    for (int i = 0; i<luku; i++) {
        if (opiskelijat[i] != -1) {
            printf("%-10d %d\n", i+1, opiskelijat[i]);
        }
        else {
            printf("%-10d %s\n", i+1, "TYHJÄ");
        }
    }
}