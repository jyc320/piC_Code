#include <stdio.h>

void gcd(long long a, long long b) {
    if (a < b) {
        long long temp = a;
        a = b;
        b = temp;
    }
    while (b != 0) {
        long long temp = b;
        b = a % b;
        a = temp;
    }
    printf("%lld\n", a);
}

int main () {
    long long a, b;
    while(scanf("%lld %lld", &a, &b) == 2) {
        gcd(a, b);
    }
    return 0;
}