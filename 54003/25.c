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
    int n, t = 0;
    printf("Please input a number: ");
    scanf("%d", &n);
    for (int i = 1; i <= n - 3; i++) {
        if (is_prime(i) || is_prime(i + 1) || is_prime(i + 2) || is_prime(i + 3)) {
            continue;
        }
        printf("(%d,%d,%d,%d)", i, i + 1, i + 2, i + 3);
        t++;
        
    }
    
    printf("\nTotal is: %d\n", t);
    return 0;
}