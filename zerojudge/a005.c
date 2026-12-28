#include <stdio.h>

int main() {
    int n[4], t;
    scanf("%d", &t);
    for (int i = 1; i <= t; i++) {
        scanf("%d %d %d %d", &n[0], &n[1], &n[2], &n[3]);
        if (n[1] - n[0] == n[2] - n[1]) {
            printf("%d %d %d %d %d\n", n[0], n[1], n[2], n[3], n[3] + (n[1] - n[0]));
        }
        else {
            printf("%d %d %d %d %d\n", n[0], n[1], n[2], n[3], n[3] * (n[1] / n[0])); 
        }
    }
    return 0;
}