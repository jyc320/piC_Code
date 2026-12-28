#include <stdio.h>

void decimal_to_binary(int n) {
    if (n == 0) {
        return;
    }
    decimal_to_binary(n / 2);
    printf("%d", n % 2);
}

int binary_to_decimal(int n) {
    if (n == 0) {
        return 0;
    }
    return binary_to_decimal(n / 10) * 2 + n % 10;
}

int main() {
    int n;
    printf("Please input a decimal number: ");
    scanf("%d", &n);

    if (n == 0) {
        printf("0");
    } 
    else {
        decimal_to_binary(n);
    }
    printf("\n");
    
    printf("Please input a binary number: ");
    scanf("%d", &n);
    printf("%d\n", binary_to_decimal(n));
    
    return 0;
}