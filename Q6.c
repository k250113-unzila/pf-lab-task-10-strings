#include <stdio.h>

int main() {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    char names[n][50];
    int marks[n];

    // Input student names and marks
    for (int i = 0; i < n; i++) {
        printf("\nEnter name of student %d: ", i + 1);
        scanf("%s", names[i]);

        printf("Enter marks of %s: ", names[i]);
        scanf("%d", &marks[i]);
    }

    // Display table
    printf("\n------------------------------------\n");
    printf("Name\t\tMarks\n");
    printf("------------------------------------\n");

    for (int i = 0; i < n; i++) {
        printf("%-10s\t%d\n", names[i], marks[i]);
    }
    printf("------------------------------------\n");

    // Find highest scorer
    int highestIndex = 0;
    for (int i = 1; i < n; i++) {
        if (marks[i] > marks[highestIndex]) {
            highestIndex = i;
        }
    }

    // Calculate average
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += marks[i];
    }
    float average = (float)sum / n;

    // Output results
    printf("\nHighest Scorer: %s with %d marks\n", names[highestIndex], marks[highestIndex]);
    printf("Class Average: %.2f\n", average);

    return 0;
}

