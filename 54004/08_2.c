#include <stdio.h>

int main() {
    int n[10] = {0}, in, a, r = 0;
    printf("Enter a number: ");
    scanf("%d", &in);

    while (in != 0) {
        a = in % 10;
        in /= 10;
        n[a]++;
    }

    for (int i = 0; i < 10; i++){
        if (n[i] > 1) {
            r = 1;
            break;
        }
    }

    if (r == 0) {
        printf("NO repeated digit");
    }

    else {
        printf("Repeated digit(s): ");
        for (int i = 0; i < 10; i++){
            if (n[i] > 1) {
                printf("%d ", i);
            }
        }
    }

    printf("\n");
    return 0;
}