#include <stdio.h>

int main(void){
    float bussi = 0;
    float taksi = 0;
    float rahat = 0;

    printf("Syötä bussilipun hinta:\n ");
    scanf("%f", &bussi);

    printf("Syötä taksimatkan hinta:\n ");
    scanf("%f", &taksi);

    printf("Kuinka paljon matkarahaa on?\n");
    scanf("%f", &rahat);

    printf("Bussilippu maksaa %.2f rahaa, taksimatka maksaa %.2f rahaa ja lompakossasi on %.2f rahaa.\n", bussi, taksi, rahat);

    while (rahat >= bussi) {
        int valinta = 0;

        printf("Mennäänkö bussilla vai taksilla?\n Bussi = 1\n Taksi = 2\n");
        scanf("%d", &valinta);

        if (valinta == 1) {
            printf("Bussipysäkille siis!\n\n");
            if (rahat >= bussi) {
                rahat -= bussi;
                printf("%.2f rahaa jäljellä!\n\n", rahat);
            }
        }
        else if (valinta ==2) {
            printf("Kovanen tilaukseen massikeisarille.\n");
            if (rahat >= taksi) {
                rahat -= taksi;
                printf("%.2f rahaa jäljellä!\n", rahat);
            }
            else {
                printf("Ei kolikot riitä, kurkkaa reittiopas.\n");
                printf("%.2f rahaa jäljellä!\n", rahat);
            }
        }
        else {
            printf("Niin siis ykkönen tai kakkonen, monsieur/madame/missile Insinjööri.\n");
        }
    }

    printf("Toisaalta, kävely tekee ihan hyvää kun kukkarokaan ei paina.\n");

    return 0;
}