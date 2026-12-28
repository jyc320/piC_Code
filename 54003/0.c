#include <stdio.h>
#include <math.h>

void swap(int *p, int *q) {
    int temp = *p;
    
    *p = *q;
    *q = temp;
    
}
int main() {
    int a = 0x101, b = 0x1000;
    swap(&a, &b);
    printf("%d %d\n", a, b);

    char *c[] = {"A", "B", "87"}, *ch = c[2];
    for (size_t i = 0; i < (sizeof(c) / sizeof(c[0])); i++) {
        printf("%s ", c[i]);
    }


    printf("\n%s\n", ch);
    printf("%c\n", *ch);
    printf("%c\n", ch[1]);
    printf("%s\n",c[0]);
    printf("%c\n", *c[2]);
    printf("%c\n", c[2][1]);

    putchar((char)77);
    printf("\n%d", a ^ b);
return 0;
}