#include <stdio.h>
#include <stdbool.h>

bool is_prime(int n) {
    if (n <= 1) {
        return false;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    long long a, b, t;
    while (scanf("%lld %lld", &a, &b) == 2) {
        t = 0;
        for (long long i = a; i <= b; i++) {
            if (is_prime(i)) {
                t++;
            }
        }
        printf("%lld\n", t);
    }
    return 0;
}