#include <stdio.h>

void encrypt(long long plan[1000], long long key[3][3], long long len) {
    for (int i = 0; i < len / 3; i++) {
        for (int j = 0; j < 3; j++) {
            long long r = 0;
            for (int k = 0; k < 3; k++) {
                r += key[j][k] * plan[k + 3 * i];
            }
            printf("%c", (char)(r % 26 + 65));
        }
    }
}

int main() {
    long long n = 3, plaintext[1000], encryption_key[n][n], len = 0;
    printf("Please input a 3×3 key matrix (9 integers): ");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%lld", &encryption_key[i][j]);
        }
    }
    getchar();

    int c;
    printf("Please input a string: ");
    while ((c = getchar()) != '\n') {
        plaintext[len] = c - 'A';
        len++;
    }
    printf("The cipher is ");
    encrypt(plaintext, encryption_key, len);
    printf("\n");
    return 0;
}