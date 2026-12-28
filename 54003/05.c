#include <stdio.h>

void star(int n, int r) {
        for (int j = 1; j <= r - n; j++) {
            printf(" ");
        }
        for (int k = 1; k <= (2 * n - 1); k++) {
            printf("%d", n % 10);
        }
        printf("\n");
}

int main() {
    int r;
    printf("Please input a number: ");
    scanf("%d", &r);

    for (int i = 1; i <= r; i++) {
        star(i, r);
    }

    return 0;
}