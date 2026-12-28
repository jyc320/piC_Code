#include <stdio.h>
#include <stdlib.h>

int main() {
    char password[8];
    scanf("%s", password);
    for (int i = 0; i < 6; i++) {
        printf("%d", abs(password[i] - password[i + 1]));
    }
    printf("\n");
    return 0;
}