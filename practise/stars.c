#include <stdio.h>

void star(int n, int r) {
        for (int j = r - n; j >= 1; j--) {
            printf(" ");
        }
        for (int k = 1; k <= (2 * n - 1); k++) {
            printf("*");
        }
        printf("\n");
}

int main() {
    int r;
    printf("Input the raw: ");
    scanf("%d", &r);

//  上半部分
    for (int i = 1; i <= r; i++) {
        star(i, r);
    }

//  下半部分
    for (int i = r - 1; i >= 1; i--) {
        star(i, r);
    }
    return 0;
}