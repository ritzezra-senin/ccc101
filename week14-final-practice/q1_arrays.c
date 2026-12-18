#include <stdio.h>

#define SIZE 6

int main(void)
{
    int scores[SIZE];
    int sum = 0;
    int highIdx = 0, lowIdx = 0;
    int aboveCount = 0;
    double average;

    printf("Enter %d scores: ", SIZE);
    for (int i = 0; i < SIZE; i++) {
        if (scanf("%d", &scores[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }
// Sum, highest, lowest
    for (int i = 0; i < SIZE; i++) {
        sum += scores[i];
        if (scores[i] > scores[highIdx]) highIdx = i;
        if (scores[i] < scores[lowIdx])  lowIdx = i;
    }

    average = (double)sum / SIZE;
// Count scores above average
    for (int i = 0; i < SIZE; i++) {
        if (scores[i] > average) aboveCount++;
    }

    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);
    printf("Highest: %d at index %d\n", scores[highIdx], highIdx);
    printf("Lowest: %d at index %d\n", scores[lowIdx], lowIdx);
    printf("Scores above average: %d\n", aboveCount);

    return 0;
}
