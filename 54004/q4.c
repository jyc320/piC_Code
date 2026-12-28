#include <stdio.h>

int main() {
    int t, d, a = 0, b = 0, s = 0;
    scanf("%d", &t);

    for (int i = 0; i < t; i++) {
        scanf("%d", &d);
        if (d == -1) {
            break;
        }
        else if (d > 0) {
            s += d;
            if (d >= 50) {
                b++;
            }
            a++;
        }

    }
    printf("%d %d %d", a, b, s);
    return 0;
}