#include <stdio.h>

int smallest(const int *arr, int size) {
    int min = *arr;

    for (int i = 1; i < size; i++) {
        if (*(arr + i) < min) {
            min = *(arr + i);
        }
    }

    return min;
}

int largest(const int *arr, int size) {
    int max = *arr;

    for (int i = 1; i < size; i++) {
        if (*(arr + i) > max) {
            max = *(arr + i);
        }
    }

    return max;
}

int main() {
    int arr[10];

    printf("Enter 10 numbers: ");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Smallest: %d\n", smallest(arr, 10));
    printf("Largest: %d\n", largest(arr, 10));

    return 0;
}