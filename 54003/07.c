#include <stdio.h>

int main() {
    long long n, f0 = 0, f1 = 1, fn = 0;
    printf("Please input a number: ");
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++) {
        printf("%lld ", f0);
        fn = f0 + f1;
        f0 = f1;
        f1 = fn;
    }
    return 0;
}