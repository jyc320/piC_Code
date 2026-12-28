#include <stdio.h>

int main() {
    int n, t1, t2, Max = 0;

    scanf("%d", &n);
    int a[n];

    for (int i = 0; i < n; i++) {
        scanf("%d %d", &t1, &t2);
        if ((t2 - t1) > Max) {
            Max = (t2 - t1);
        }
        a[i] = t2 -t1;
        }

    for (int i = 0; i < n; i++) {
        if (Max == 0) {
            printf("0\n");
            break;
        }
        else if (Max == a[i]) {
            printf("%d\n", i + 1);
        }
    }
    return 0;
}