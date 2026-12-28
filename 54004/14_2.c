#include <stdio.h>
#include <string.h>
#include <ctype.h>

void keep_letters(char *message) {
    char *read = message;
    char *write = message;
    while (*read != '\0') {
        if (isalpha((unsigned char)*read)) {
            *write++ = tolower((unsigned char)*read);
        }
        read++;
    }
    *write = '\0';
}

int is_palindrome(const char *message, int len) {
    int left = 0, right = len - 1;
    if (left == right) {
        return 1;
    }

    while (left < right) {
        if (*(message + left++) != *(message + right--)) {
            return 0;
        }
    }
    return 1;
}

int main() {
    char message[256];
    printf("Enter a message: ");
    scanf("%[^\n]", message);
    keep_letters(message);
    int len = (int)strlen(message);
    printf("%s\n", message);
    if (is_palindrome(message, len)) {
        printf("Palindrome\n");
    }
    else {
        printf("Not a palindrome\n");
    }
    return 0;
}