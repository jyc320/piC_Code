#include <stdio.h>

void star(int n, int r) {
        for (int j = r - n; j >= 1; j--) {
            printf(" ");
        }
        for (int l = 1; l <= n; l++) {
            printf("%d", l % 10);
        }
        for (int m = n - 1; m >= 1; m--) {
            printf("%d", m % 10);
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