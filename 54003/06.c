#include <stdio.h>

int main() {
    long long n1, n2;
    char s = 'Y';
    while (s == 'Y' || s == 'y') {
        printf("Number 1: ");
        scanf("%lld", &n1);
        printf("Number 2: ");
        scanf("%lld", &n2);
        if (n1 > n2) {
            printf("Error!! Number1 > Number2!!\n");
            continue;
        }
        printf("Sum = %lld\n", ((n1 + n2) * (n2 - n1 + 1) / 2));

        printf("Again(Y/N)?? ");
        scanf(" %c", &s);
    }
    
    return 0;
}