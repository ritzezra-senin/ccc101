#include "stdio.h"
#include "stdlib.h"

void main () {
    int Ritz;
    printf ("Enter an integer: ");
    scanf ("%i", &Ritz);
    
    if (Ritz % 2 == 0) {
        printf ("The integer %i is even", Ritz);
    } else {
        printf ("The integer %i is odd", Ritz);
    }
}