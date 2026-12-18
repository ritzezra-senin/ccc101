#include <stdio.h>

void swap(int *a, int *b);

int main(void)
{
    int x, y;

    printf("Enter two numbers: ");
    if (scanf("%d %d", &x, &y) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Before: x=%d y=%d\n", x, y);

    swap(&x, &y);

    printf("After:  x=%d y=%d\n", x, y);
    printf("Address of x: %p\n", (void *)&x);

    return 0;
}

// Swaps the values stored at the two addresses
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
