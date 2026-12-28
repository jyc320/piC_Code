#include <stdio.h>

long long gcd(long long a, long long b) {
    a = a < 0 ? -a : a;

    while (b != 0) {
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main() {
    long long x1, y1, x2, y2;

    while (scanf("%lld %lld %lld %lld", &x1, &y1, &x2, &y2) == 4) {
        long long dx = x2 - x1;
        long long p = y2 - y1;
        long long q = dx * dx;

        long long g = gcd(p, q);
        p /= g;
        q /= g;

        long long a = q;
        long long b = p;
        long long c = -2 * p * x1;
        long long d = p * x1 * x1 + q * y1;

        printf("%lldy = %lldx^2 + %lldx + %lld\n", a, b, c, d);
    }

    return 0;
}