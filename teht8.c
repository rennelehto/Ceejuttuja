#include <stdio.h>
#include <stdlib.h>


void print_numbers(const int *arr, int count);
int main(void);

void print_numbers(const int *arr, int count) {
    int i;
    for (i = 0; i < count; i++) {
        printf("%8d\n", arr[i]);
    }
}

int main(void) {
    int count = 15;
    int nrot[count];
    int (*arr)[count] = &nrot;


    int i;
    for (i=0; i<count; i++) {
        int minm = 1;
        int maxm = 9999999;
        int tulos = rand() % (maxm-minm)+minm;
        nrot[i] = tulos;
    }
    print_numbers(*arr, count);

    return 0;
}