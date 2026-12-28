#include <stdio.h>

int main() {
    int l, w, a;
    printf("長方形長*寬: ");
    scanf("%d*%d", &l, &w);
    a = l * w;
    for (int i = 1; i <= w; i++) {
        if (a % (i * i) == 0){
            printf("正方形邊長: %d 個數:%d\n", i, a / (i * i));
        }
    }
}