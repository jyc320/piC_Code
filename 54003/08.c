#include <stdio.h>

int main() {
    long long n, d, i, j, k, c = 0;
    printf("N = ");
    scanf("%lld", &n);

    for (i = 1; i <= n / 4; i++) {
        for (j = i + 1; j <= n / 3; j++) {
            for (k = j + 1; k <= n / 2; k++) {
                d = n - (i + j + k);
                if (d > k && d < n) {
                    c++;
                }
            }
        }
    }
    printf("Total is %lld", c);
    return 0;
}