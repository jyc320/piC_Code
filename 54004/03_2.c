#include <stdio.h>

int main() {
    int n, sum = 0;
    printf("Enter integers (-1 to stop): ");

    while (scanf("%d",&n) == 1) {
        if (n == -1) {
            break;
        }
        sum += n;
    }
    
    printf("The sum is: %d", sum);
    return 0;
}