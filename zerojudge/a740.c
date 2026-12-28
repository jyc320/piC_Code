#include <stdio.h>

int main() {
    long long n;

    while (scanf("%lld", &n) == 1) {
        long long sum = 0;
        long long i = 2;

        while (i <= n / i) {
            while (n % i == 0) {
                sum += i;
                n /= i;
            }
            i++;
        }

        if (n > 1) {
            sum += n;
        }

        printf("%lld\n", sum);
    }

    return 0;
}