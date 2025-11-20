#include <stdio.h>

#define CATEGORIES 3
#define ITEMS 3

int main() {
    // Menu item names
    char menu[CATEGORIES][ITEMS][30] = {
        {"Spring Rolls", "Garlic Bread", "Soup"},
        {"Grilled Chicken", "Pasta", "Burger"},
        {"Ice Cream", "Brownie", "Pudding"}
    };

    // Prices for each item (same order)
    float price[CATEGORIES][ITEMS] = {
        {6.5, 4.0, 8.0},       // Appetizers
        {12.0, 9.5, 7.5},      // Main course
        {5.0, 6.0, 4.5}        // Desserts
    };

    int choice;

    do {
        printf("\n================ Restaurant Menu ================\n");
        printf("1. Display Full Menu\n");
        printf("2. Show Budget-Friendly Items (Under $10)\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        // 1?? Display complete menu
        if (choice == 1) {
            printf("\n----------- FULL MENU -----------\n");

            printf("\nAppetizers:\n");
            for (int i = 0; i < ITEMS; i++) {
                printf("  %-15s - $%.2f\n", menu[0][i], price[0][i]);
            }

            printf("\nMain Course:\n");
            for (int i = 0; i < ITEMS; i++) {
                printf("  %-15s - $%.2f\n", menu[1][i], price[1][i]);
            }

            printf("\nDesserts:\n");
            for (int i = 0; i < ITEMS; i++) {
                printf("  %-15s - $%.2f\n", menu[2][i], price[2][i]);
            }
        }

        // 2?? Show budget-friendly items under $10
        else if (choice == 2) {
            printf("\n--- Budget Friendly Options (Under $10) ---\n");

            for (int c = 0; c < CATEGORIES; c++) {
                for (int i = 0; i < ITEMS; i++) {
                    if (price[c][i] < 10) {
                        printf("  %-15s - $%.2f\n", menu[c][i], price[c][i]);
                    }
                }
            }
        }

    } while (choice != 3);

    printf("\nThank you for visiting our restaurant!\n");
    return 0;
}

