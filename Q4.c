#include <stdio.h>

int main() {
    char text[200];
    
    printf("Enter a message to encrypt:\n");
    fgets(text, sizeof(text), stdin);

    for (int i = 0; text[i] != '\0'; i++) {
        char ch = text[i];

        // Encrypt uppercase letters
        if (ch >= 'A' && ch <= 'Z') {
            ch = ((ch - 'A' + 3) % 26) + 'A';
        }
        // Encrypt lowercase letters
        else if (ch >= 'a' && ch <= 'z') {
            ch = ((ch - 'a' + 3) % 26) + 'a';
        }

        text[i] = ch;  // store encrypted character
    }

    printf("\nEncrypted message:\n%s", text);

    return 0;
}

