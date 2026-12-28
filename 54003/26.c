#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int gcd(int a, int b) {
    if (a < b) {
        int temp = a;
        a = b;
        b = temp;
    }
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

void sort_fraction(int (*ptr)[2], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (((*(*(ptr + j))) * (*(*(ptr + j + 1) + 1))) > ((*(*(ptr + j) + 1)) * (*(*(ptr + j + 1))))) {
                swap(*(ptr + j), *(ptr + j + 1));
                swap(*(ptr + j) + 1, *(ptr + j + 1) + 1);
            }
        }
    }

    printf("0");
    for (int k = 0; k < n; k++) {
        printf(", %d/%d", ptr[k][0], ptr[k][1]);
    }
    printf(", 1");
}

int main() {
    while (1) {
        int n, count = 0;
        printf("Please input a number: ");
        scanf("%d", &n);

        int fraction[(n * (n - 1)) / 2][2];

        for (int i = 2; i < n + 1; i++) {
            for (int j = 1; j < i; j++) {
                if (gcd(i, j) == 1) {
                    fraction[count][0] = j;
                    fraction[count][1] = i;
                    count++;
                }
            }
        }

        sort_fraction(fraction, count);
        printf(" (total numbers: %d)\n", count + 2);
    }
}