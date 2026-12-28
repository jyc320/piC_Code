#include <stdio.h>

void swap(long long *a, long long *b) {
    long long temp = *b;
    *b = *a;
    *a = temp;
    return;
}

void bubble(long long *arr, long long size) {
    for (long long i = 0; i < size; i++) {
        for (long long j = 0; j < size - (i + 1); j++) {
            if (*(arr + j) > *(arr + j + 1)) {
                swap(arr + j, arr + j + 1);
            }
        }
    }
    return;
}

int main() {
    long long n;
    printf("請輸入整數的個數: ");
    scanf("%lld", &n);
    long long arr[n];
    for (long long i = 0; i < n; i++) {
        printf("請輸入第 %lld 個整數: ", i + 1);
        scanf("%lld", &arr[i]);
    }
    bubble(arr, n);

    printf("排序結果: ");
    for (long long i = 0; i < n; i++) {
        printf("%lld ", arr[i]);
    }
    printf("\n");
    return 0;
}