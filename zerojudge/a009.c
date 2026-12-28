#include <stdio.h>
#include <string.h>

int main() {
    char arr[1000];
    scanf("%s", arr);
    for (size_t i = 0; i < strlen(arr); i++) {
        arr[i] = arr[i] - 7;
        printf("%c", arr[i]);

        printf("%d", 'A' - 55);
    }
    return 0;
}