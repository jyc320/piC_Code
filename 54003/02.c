#include <stdio.h>
#include <stdbool.h>

int main() {
    while (true){
        int n;
        printf("Please input a positive integer:");
        scanf("%d", &n);
        
        if (n <= 0){
            printf("%d is not a positive integer!!\n", n);
            break;
        }
        else if (1 <= n && n <= 9){
            printf("%d is a small integer.\n", n);
        }
        else if (10 <= n && n <= 99){
            printf("%d 的十位數字為 %d\n", n, (n / 10));
            printf("%d 的個位數字為 %d\n", n, (n % 10));
        }
        else if (n >= 100){
            printf("%d is a large integer.\n", n);
            switch (n % 5) {
                case 0:
                    printf("%d is divisible by 5.\n", n);
                    break;
                case 1:
                    printf("%d+5=%d\n", n, (n + 5));
                    break;
                case 2:
                    printf("%d-5=%d\n", n, (n - 5));
                    break;
                case 3:
                    printf("%d*5=%d\n", n, (n * 5));
                    break;
                case 4:
                    printf("%d/5=%.2f\n", n, (n / 5.0));
                    break;
            }
        }
    }

    return 0;
}