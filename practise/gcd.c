#include <stdio.h>

void gcd(int a, int b) {
    if (a < b) {
        int temp = a;
        a = b;
        b = temp;
    }
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    printf("GCD is: %d\n", a);
}

int main () {
    int a, b;
    printf("Please input two integers: ");
    scanf("%d %d", &a, &b);
    gcd(a, b);
    return 0;
}