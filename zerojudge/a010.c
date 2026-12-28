#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    int n, f;
    scanf("%d", &n);
    for (f = 2; f <= n; f++) {
        int p = 0;
        while (n % f == 0) {
            n /= f;
            p++;
        }
        if (p > 0) {
            if (p == 1) {
                printf("%d", f);
            }
            else {
                printf("%d^%d", f, p);
            }
            if (n != 1) {
                printf(" * ");
        }
        }
    }
    return 0;
}