#include <stdio.h>
#include <math.h>

int main() {
    int T, a, b, s;
    scanf("%d", &T);
    for (int i = 1; i <= T; i++) {
        scanf("%d", &a);
        scanf("%d", &b);
        printf("\n");
        s = 0;
        for (int j = a; j <= b; j++) {
            if ((int)sqrt(j) * (int)sqrt(j) == j) {

                s += j;
            }
        }
        printf("Case %d: %d\n", i, s);
    }

    return 0;
}