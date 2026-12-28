#include <stdio.h>

long long digit(long long n) {
    long long d = 0;
    if (n == 0) return 1;
    while (n != 0) {
        n /= 10;
        d++;
    }
    return d;
}

long long power(long long base, long long exp) {
    long long res = 1;
    for (long long i = 0; i < exp; i++) {
        res *= base;
    }
    return res;
}

int isArmstrong(long long n) {
    if (n < 0) return 0;
    long long temp = n;
    long long d = digit(n);
    long long s = 0;
    while (temp != 0) {
        s += power(temp % 10, d);
        temp /= 10;
    }
    return s == n;
}

int main() {
    long long n, m;
    if (scanf("%lld %lld", &n, &m) != 2) return 0;

    int found = 0;
    for (long long i = n; i <= m; i++) {
        if (isArmstrong(i)) {
            if (found > 0) {
                printf(" ");
            }
            printf("%lld", i);
            found++;
        }
    }

    if (found == 0) {
        printf("none");
    }
    printf("\n");

    return 0;
}