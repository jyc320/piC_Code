#include <stdio.h>
int power(int x, int n) {
    return n > 0 ? x * power(x, n - 1) : 1;
}

int main() {
    int x, n;
    printf("Enter value for x: ");
    scanf("%d", &x);
    printf("Enter value for n: ");
    scanf("%d", &n);
    printf("%d raised to the power %d: %d\n", x, n, power(x, n));
    return 0;
}