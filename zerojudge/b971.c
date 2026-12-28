#include <stdio.h>

int main() {
    int a1, an, d;
    scanf ("%d %d %d", &a1, &an, &d);
    if (d == 0) {
        printf("%d\n", a1);
        return 0;
    }
    for (int i = a1; i != an + d; i += d) {
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}