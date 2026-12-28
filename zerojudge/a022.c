#include <stdio.h>
#include <string.h>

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
    scanf("%s", message);
    int len = (int)strlen(message);
    is_palindrome(message, len) ? printf("yes\n") :  printf("no\n");
    return 0;
}