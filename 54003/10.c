#include <stdio.h>
#include <math.h>
#include <stdbool.h>

bool is_prime(int n) {
    if (n <= 1) {
        return false;
    }
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int n, t = 0;
    printf("Please input a number: ");
    scanf("%d", &n);
    for (int i = 2; i <= n; i++) {
        if (is_prime(i)) {
            if (t > 0) {
                printf(", ");
            }
            printf("%d", i);
            t++;
        }
    }
    
    printf("\nTotal is: %d\n", t);
    return 0;
}