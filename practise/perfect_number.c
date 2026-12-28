#include <stdio.h>

long long is_perfect(long long i) {
    long long s = 0;
    for (long long j = 1; j < i; j++) {
        if (i % j == 0) {
            s += j;
        }
    }
    return s == i ? 1 : 0;
}

int main() {
    long long n, t = 0;
    printf("Please input a number: ");
    scanf("%lld", &n);
    for (long long i = 1; i <= n; i++) {
        if (is_perfect(i)) {
            if (t > 0) {
                printf(", ");
            }
            printf("%lld", i);
            t++;
        }
    }
    if (t == 1) {
        printf("\nThere is 1 perfect number!!\n");
    }
    else if (t > 1) {
        printf("\nThere are %lld perfect numbers\n", t);
    }
    return 0;
}