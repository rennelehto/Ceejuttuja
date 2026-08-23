#include <stdio.h>
#define KUUKAUDET 12

int main(void) {
    float veropros = 0;
    float tuloraja = 0;
    float lisävero = 0;
    float tulot = 0;


    float palkat[KUUKAUDET];
    float verot[KUUKAUDET];


    printf("Syötä veroprosentti: \n");
    scanf("%f", &veropros);
    printf("Syötä tuloraja: \n");
    scanf("%f", &tuloraja);
    printf("Syötä rajan ylittävä veroprosentti: \n");
    scanf("%f", &lisävero);

    printf("Veroprosentti: %.2f, tulovero: %.2f, lisävero: %.2f\n", veropros, tuloraja, lisävero);

    int p;
    for (p = 0; p < KUUKAUDET; p++) {
        printf("Syötä %d. kuun palkka: \n", p+1);
        scanf("%f", &palkat[p]);
    }

    //jos tulot yli rajan, prosentti muuttuu. eli laske yhteen ja jos alle, alempi prosentti

    for (p = 0; p<KUUKAUDET; p++) {
        tulot += palkat[p];
        if (tulot < tuloraja){
            verot[p] = palkat[p]/100*veropros;
        }
        else if (tulot - palkat[p] < tuloraja) {
            float yli = tulot - tuloraja;
            float ali = palkat[p]-yli;
            verot[p] = (ali/100*veropros)+(yli/100*lisävero);
        }
        else {
            verot[p] = palkat[p]/100*lisävero;
        }
    }
    printf("%4s %8s %7s\n","Kuu", "palkka", "vero");
    for (p = 0; p < 12; p++) {
        printf("%3d. %8.2f %7.2f\n", p+1, palkat[p], verot[p]);

    }





    return 0;
}