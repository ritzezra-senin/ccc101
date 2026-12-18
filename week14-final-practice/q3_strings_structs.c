#include <stdio.h>
#include <string.h>

#define COUNT 3

struct Student {
    char name[30];
    int score;
};

int main(void)
{
    struct Student list[COUNT] = {
        {"Ana Reyes", 88},
        {"Ben Cruz", 92},
        {"Carla Dizon", 79}
    };
    char input[100];
    int topIdx = 0;
    int found = 0;
    
// 1. Print each student with name length and score
    for (int i = 0; i < COUNT; i++) {
        printf("%d. %s (%zu letters) - %d\n",
               i + 1, list[i].name, strlen(list[i].name), list[i].score);
    }
    
// 2. Find the highest score
    for (int i = 1; i < COUNT; i++) {
        if (list[i].score > list[topIdx].score) {
            topIdx = i;
        }
    }
    printf("Top scorer: %s with %d\n", list[topIdx].name, list[topIdx].score);
    
// 3. Read a name with fgets and strip the newline
    printf("Enter a name to search: ");
    if (fgets(input, sizeof input, stdin) == NULL) {
        printf("No input.\n");
        return 1;
    }
    input[strcspn(input, "\n")] = '\0';

// 4. Look for the name with strcmp
    for (int i = 0; i < COUNT; i++) {
        if (strcmp(input, list[i].name) == 0) {
            printf("%s is on the list, score %d\n", list[i].name, list[i].score);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("%s not found\n", input);
    }

    return 0;
}
