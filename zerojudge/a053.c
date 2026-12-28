#include <stdio.h>

int main() {
    int n, a = 0;
    scanf("%d", &n);
    if (n < 11) {
        a = 6 * n;
    }
    else if (n <21) {
        a = 60 + (n - 10) * 2;
    }
    else {
        if (n >= 40) {
            a = 100;
        }
        else {
            a = 80 + (n - 20);
        }
    }
    printf("%d\n", a);
    return 0;
}