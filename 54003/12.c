#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int ans[4], guess[4], i, j, is_duplicate, c = 0, A, B;
    srand(time(NULL));
    for (i = 0; i < 4; i++) {
        do {
            is_duplicate = 0;
            ans[i] = rand() % 10;
            for (j = 0; j < i; j++) {
                if (ans[i] == ans[j]) {
                    is_duplicate = 1;
                    break;
                }
            }
        } while (is_duplicate);
    }
    // printf("%d%d%d%d\n", ans[0], ans[1], ans[2], ans[3]);

    while (1) {
        printf("Please input four digits (0-9): ");
        scanf("%1d%1d%1d%1d", &guess[0], &guess[1], &guess[2], &guess[3]);
        
        c++;
        A = 0;
        B = 0;

        for (i = 0; i < 4; i++) {
            for (j = 0; j < 4; j++) {
                if (guess[i] == ans[j]) {
                    if (i == j) {
                        A++;
                    } 
                    else {
                        B++;
                    }
                }
            }
        }
        if (A == 4) {
            printf("You got it!! %d times!!\n", c);
            break;
        }
        else {
            printf("The result is %dA %dB\n", A, B);
            }
    }
    return 0;
}