#include <stdio.h>

#define SIZE 6

int linearSearch(const int a[], int n, int target);
void bubbleSort(int a[], int n);
void printArray(const char *label, const int a[], int n);

int main(void)
{
    int data[SIZE] = {42, 15, 8, 23, 4, 16};
    int target;
    int index;

    printArray("Original", data, SIZE);

    printf("Enter a number to search: ");
    if (scanf("%d", &target) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    index = linearSearch(data, SIZE, target);
    if (index == -1) {
        printf("%d not found\n", target);
    } else {
        printf("Found %d at index %d\n", target, index);
    }

    bubbleSort(data, SIZE);
    printArray("Sorted", data, SIZE);

    return 0;
}
// Returns the index of target, or -1 if not found.
int linearSearch(const int a[], int n, int target)
{
    for (int i = 0; i < n; i++) {
        if (a[i] == target) {
            return i;
        }
    }
    return -1;
}
// Sorts a[0..n-1] in ascending order.
void bubbleSort(int a[], int n)
{
    for (int pass = 0; pass < n - 1; pass++) {
        int swapped = 0;
        for (int i = 0; i < n - 1 - pass; i++) {
            if (a[i] > a[i + 1]) {
                int temp = a[i];
                a[i] = a[i + 1];
                a[i + 1] = temp;
                swapped = 1;
            }
        }
        if (!swapped) {
            break;   // already sorted, stop early
        }
    }
}

void printArray(const char *label, const int a[], int n)
{
    printf("%s:", label);
    for (int i = 0; i < n; i++) {
        printf(" %d", a[i]);
    }
    printf("\n");
}
