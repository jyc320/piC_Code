#include<stdio.h>

int main() {
    long long n, isFirst = 1, i = 2;
    printf("Please input a number n (1<n<1000000000): ");
    scanf("%lld", &n);
    while (n != 1) {
        while (n % i == 0) {
            if (isFirst) {
                printf("%lld ", i);
                isFirst = 0;
            }
            else {
                printf("* %lld ", i);
            }
            n /= i;
        }
        i++;
    }
    printf("\n");
    return 0;
}