#include <stdio.h>

void decimal_to_binary(long long n) {
    if (n == 0) {
        return;
    }
    decimal_to_binary(n / 2);
    printf("%lld", n % 2);
}

long long binary_to_decimal(long long n) {
    if (n == 0) {
        return 0;
    }
    return binary_to_decimal(n / 10) * 2 + n % 10;
}

int main() {
    long long n;
    printf("Please input a decimal number: ");
    scanf("%lld", &n);

    if (n == 0) {
        printf("0");
    } 
    else {
        decimal_to_binary(n);
    }
    printf("\n");
    
    printf("Please input a binary number: ");
    scanf("%lld", &n);
    printf("%lld\n", binary_to_decimal(n));
    
    return 0;
}