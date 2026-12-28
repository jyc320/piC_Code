#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int a[n][n], *p;
    for(p = *a; p < *(a + n); p++) {
        *p = 0;
    }
    for (int i = 0; i < n; i++) {
        *(*a + i * (n + 1)) = 1;
    }
    for (int i = 0; i < n; i++) {
        for (p = *(a + i); p < *(a + i) + n; p++) {
            printf("%d ", *p);
        }
        printf("\n");
    }
    return 0;
}