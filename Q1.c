#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char password[50];
    int length = 0, hasUpper = 0, hasDigit = 0, hasSpecial = 0;

    printf("Enter your password: ");
    // Use fgets to read the whole line
    fgets(password, sizeof(password), stdin);

    // Remove newline character if present
    length = strlen(password);
    if (password[length - 1] == '\n') {
        password[length - 1] = '\0';
        length--;
    }

    // Check every character
    for (int i = 0; i < length; i++) {
        if (isupper(password[i])) {
            hasUpper = 1;
        }
        if (isdigit(password[i])) {
            hasDigit = 1;
        }
        if (password[i] == '!' || password[i] == '@' || password[i] == '#' ||
            password[i] == '$' || password[i] == '%') {
            hasSpecial = 1;
        }
    }

    // Validation
    if (length >= 8 && hasUpper && hasDigit && hasSpecial) {
        printf("Password is STRONG!\n");
    } else {
        printf("Password is WEAK. It must contain:\n");

        if (length < 8)
            printf("- At least 8 characters\n");
        if (!hasUpper)
            printf("- At least one uppercase letter\n");
        if (!hasDigit)
            printf("- At least one digit\n");
        if (!hasSpecial)
            printf("- At least one special character (!, @, #, $, %)\n");
    }

    return 0;
}

