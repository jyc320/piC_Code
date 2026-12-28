#include <stdio.h>

int main(void) {
    int a[2][2] = {{1, 2}, {3, 4}};
    int (*p)[2] = a;
    printf("%d\n", *(*(p+1)));
}