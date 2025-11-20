#include <stdio.h>
#include <string.h>

int main() {
    char email[100];
    char *domain;

    printf("Enter an email: ");
    scanf("%s", email);

    // Find the '@' in the email
    domain = strchr(email, '@');

    if (domain != NULL && strlen(domain) > 1) {
        // Skip the '@' by adding 1
        printf("Domain: %s\n", domain + 1);
    } else {
        printf("Domain: Invalid email\n");
    }

    return 0;
}

