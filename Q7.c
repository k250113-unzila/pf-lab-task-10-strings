#include <stdio.h>
#include <string.h>

#define STUDENTS 4
#define COURSES 5   // max courses per student
#define LIMIT 3     // overloaded if more than 3 courses

int main() {
    // Student names
    char students[STUDENTS][30] = {
        "Alice",
        "Bob",
        "Charlie",
        "Diana"
    };

    // Courses for each student
    char courses[STUDENTS][COURSES][30] = {
        {"Math", "Physics", "English", "" , ""},         // Alice
        {"Biology", "Chemistry", "", "", ""},            // Bob
        {"Physics", "Math", "Computer", "Urdu", ""},     // Charlie
        {"English", "History", "", "", ""}               // Diana
    };

    int choice;

    do {
        printf("\n==============================\n");
        printf(" Student Course Management\n");
        printf("==============================\n");
        printf("1. Show all students and their courses\n");
        printf("2. Find students taking a specific course\n");
        printf("3. Identify overloaded students (more than 3 courses)\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            // Show each student with their courses
            printf("\n--- Student Course List ---\n");
            for (int i = 0; i < STUDENTS; i++) {
                printf("\n%s is registered in:\n", students[i]);
                for (int j = 0; j < COURSES; j++) {
                    if (strlen(courses[i][j]) > 0)
                        printf("  - %s\n", courses[i][j]);
                }
            }
        }

        else if (choice == 2) {
            char target[30];
            printf("\nEnter course name to search: ");
            scanf("%s", target);

            printf("\nStudents taking %s:\n", target);
            int found = 0;

            for (int i = 0; i < STUDENTS; i++) {
                for (int j = 0; j < COURSES; j++) {
                    if (strcmp(courses[i][j], target) == 0) {
                        printf("  - %s\n", students[i]);
                        found = 1;
                    }
                }
            }

            if (!found)
                printf("No student is taking this course.\n");
        }

        else if (choice == 3) {
            printf("\n--- Overloaded Students (more than 3 courses) ---\n");

            int count;
            for (int i = 0; i < STUDENTS; i++) {
                count = 0;
                for (int j = 0; j < COURSES; j++) {
                    if (strlen(courses[i][j]) > 0)
                        count++;
                }

                if (count > LIMIT) {
                    printf("%s is overloaded with %d courses\n", students[i], count);
                }
            }
        }

    } while (choice != 4);

    printf("\nExiting program...\n");
    return 0;
}

