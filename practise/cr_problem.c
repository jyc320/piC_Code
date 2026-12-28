#include <stdio.h>

int main() {
    while (1) {
        int h, l, c, r;
        printf("總數量+總腳數: ");
        scanf("%d+%d", &h, &l);
        if ((l - (2 * h)) % 2 == 0){
            r = (l - (2 * h)) / 2;
            c = h - r;
            printf("雞 %d 隻 兔子 %d 隻\n", c, r);
        }
        else {
            printf("無解\n");
        }
    }
}