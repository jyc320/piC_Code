#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *b;
    *b = *a;
    *a = temp;
    return;
}

int main() {
    int x, y;
    printf("Enter 2 numbers for x and y: ");
    scanf("%d %d", &x, &y);
    swap(&x, &y);
    printf("x = %d, y = %d\n", x, y);
    return 0;
}