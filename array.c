#include "stdio.h"

int maximum (int Ritz[]) {
    int max, i;
    max = Ritz[0];
    for (int i = 0; i < 10; i++) {
        if (Ritz[i] > max) 
        max = Ritz[i];
    }
    return max;
}
int minimum (int Senin[]) {
    int min, i;
    min = Senin[0];
    for (int i = 0; i < 10; i++) {
        if (Senin[i] < min) 
        min = Senin[i];
    }
    return min;
}
int main () {
    int Ritz [10] = {1,2,11,4,5,6,7,8,9,10};
    int Senin [10] = {-5,2,3,4,5,6,7,8,9,10};
    printf ("The maximum is %i\n", maximum (Ritz));
    printf ("The minimum is %i\n", minimum (Senin));
}