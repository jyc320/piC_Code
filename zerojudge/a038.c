#include <stdio.h>
#include <math.h>

int main() {
    long long n, t, d = 0, a = 0;
    scanf("%lld",&n);
    t = n;
    while (t != 0) {
        t /= 10;
        d++;
    }

    for (int i = d - 1; i >= 0; i--) {
        a += (n % 10) * pow(10,i);
        n /= 10;
    }
    printf("%lld", a);
}