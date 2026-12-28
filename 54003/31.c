#include <stdio.h>

long long min(long long a, long long b, long long c) {
    long long m = a;
    if (b < m) {
        m = b;
    }
    if (c < m) {
        m = c;
    }
    return m;
}

int main() {
    long long N;
    printf("Please input a number: ");
    scanf("%lld", &N);

    long long ugly[N], next2, next3, next5, next_ugly;
    ugly[0] = 1;

    int i2 = 0, i3 = 0, i5 = 0;

    for (long long i = 1; i < N; i++) {
        next2 = ugly[i2] * 2;
        next3 = ugly[i3] * 3;
        next5 = ugly[i5] * 5;

        next_ugly = min(next2, next3, next5);
        ugly[i] = next_ugly;

        if (next_ugly == next2) {
            i2++;
        }
        if (next_ugly == next3) { 
            i3++;
        }
        if (next_ugly == next5) {
            i5++;
        }
    }

    for (long long i = 0; i < N; i++) {
        printf("%lld", ugly[i]);
        if (i < N - 1) {
            printf(", ");
        }
    }
    printf("\n");
    return 0;
}