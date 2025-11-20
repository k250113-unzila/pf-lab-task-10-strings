#include <stdio.h>

int main() {
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    char names[n][50];
    int marks[n];

    // Input student data
    for (int i = 0; i < n; i++) {
        printf("\nEnter name of student %d: ", i + 1);
        scanf("%s", names[i]);

        printf("Enter marks of %s: ", names[i]);
        scanf("%d", &marks[i]);
    }

    // Find highest scorer
    int highestIndex = 0;
    for (int i = 1; i < n; i++) {
        if (marks[i] > marks[highestIndex]) {
            highestIndex = i;
        }
    }

    // Output result
    printf("\n----- Highest Scorer -----\n");
    printf("Name: %s\n", names[highestIndex]);
    printf("Marks: %d\n", marks[highestIndex]);

    return 0;
}

