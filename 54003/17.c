#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL));

    int N, sum = 0, r = 1, p, t = 0;

    do {
        N = rand() % 31 + 10;
    } while (N % 4 != 1);

    printf("N=%d\n", N);

    while (sum < N) {
        t++;

        if (t % 2 != 0) {
            printf("Sum=%d, Computer add %d\n", sum, r);
            sum += r;

            if (sum >= N) {
                printf("Sum=%d, Computer lose!!\n", sum);
                break;
            }
        }
        else {
            printf("Sum=%d, You add ", sum);
            scanf("%d", &p);

            if (p < 1 || p > 3) {
                t--;
                continue;
            }

            sum += p;

            if (sum >= N) {
                printf("Sum=%d, You lose!!\n", sum);
                break;
            }

            r = (N - 1 - sum) % 4;

            if (r == 0) {
                r = rand() % 3 + 1;
            }
        }
    }

    return 0;
}
