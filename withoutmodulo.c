#include "stdio.h"
#include "stdlib.h"

void main () {
    int Ritz, Senin;
    printf ("Enter an integer: ");
    scanf ("%i", &Senin);
    Ritz = Senin;

    while (Ritz >= 2) {
        Ritz = Ritz - 2;
    }
    
    if (Ritz == 0) {
        printf ("The integer %i is even", Senin);
    } else {
        printf ("The integer %i is odd", Senin);
    }
}