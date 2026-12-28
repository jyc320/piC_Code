#include <stdio.h>

int *Smallest(int a[10]) {
    int *p = a, *s = p;
    for(int i = 0; i < 10; i++) {
        if (*(p + i) < *s) {
            s = p + i;
        }
    }
    return s;
}

int *Largest(int a[10]) {
    int *p = a, *l = p;
    for(int i = 0; i < 10; i++) {
        if (*(p + i) > *l) {
            l = p + i;
        }
    }
    return l;
}

int main() {
    int a[10];
    printf("Enter 10 numbers: ");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &a[i]);   
    }

    printf("Smallest: %d\n", *Smallest(a));
    printf("Largest: %d\n", *Largest(a));
    return 0;
}