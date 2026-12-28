#include <stdio.h>

int main() {

    int value[] = {1000, 900, 500, 400, 100, 90, 50,

                   40, 10, 9, 5, 4, 1};

    char *roman[] = {"M", "CM", "D", "CD", "C", "XC", "L",

                     "XL", "X", "IX", "V", "IV", "I"};

    int n;

    while (1) {
        printf("請輸入介於 1~3999 之間的阿拉伯數字: ");
        scanf("%d", &n);

        if (n < 1 || n > 3999) {
            return 0;
        }
        printf("轉成羅馬數字為 ");
        for (int i = 0; i < 13; i++) {
            while (n >= value[i]) {
                printf("%s", roman[i]);
                n -= value[i];
            }
        }
        printf("\n");
    }
}
