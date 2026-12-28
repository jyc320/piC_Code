#include <stdio.h>

int main() {
    int t, st, sp, s = 0;
    scanf("%d %d %d", &t, &st, &sp);
    switch (t) {
        case 1:
            s = st * 30 + sp;
            break;
        case 2:
            s = st + sp * 30;
            break;
        case 3:
            s = st + sp + 30;
            break;
    }
    if (s >= 210) {
        printf("%d S", s);
    }
    else if (s >= 160) {
        printf("%d A", s);
    }
    else if (s >= 100) {
        printf("%d B", s);
    }
    else {
        printf("%d C", s);
    }
    return 0;
}