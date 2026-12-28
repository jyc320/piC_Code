#include <stdio.h>
#include <math.h>

int main() {
    long long n, t = 0, temp, d = 0, a, b;
    printf("Please input a number: ");
    scanf("%lld", &n);
    for (long long i = 1; i <= n; i++) {
        temp = i;
        d = 0;
        while (temp > 0) {
            d++;
            temp /= 10;
        }

        if (d % 2 == 0) {
            a = i / (pow(10, d / 2));
            b = i % (long long)(pow(10, d / 2));
            if (pow((a + b), 2) == i) {
                if (t > 0) {
                    printf(",");
                }
                printf("%lld", i);
                t++;
            }
        }
    }
    printf("\nTotal is: %lld\n", t);
    return 0;
}