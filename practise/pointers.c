#include <stdio.h>

int main() {
    int r, *ptr = &r;
    r = 100;
    printf("%p\n", (void*)&r); // r 的地址
    printf("%p\n", (void*)ptr); // ptr 的指向
    printf("%p\n", (void*)&ptr); // ptr 的地址
    printf("%d\n", *ptr); // ptr 指向的值
    printf("%d\n", &r); 
    return 0;
}