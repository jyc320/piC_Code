#include <stdio.h>
void sort(int *p, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++) {
            int temp = 0;
            if (p[j] > p[i]) { 
                temp = p[j];
                p[j] = p[i];
                p[i] = temp;
            }
        }
    }
}

int main() {
    int n;
    while (scanf("%d", &n) != EOF) {
        int arr[n]; 
        
        for (int i = 0; i < n; i++) {
            scanf("%d", &arr[i]);
        }
        sort(arr, n);
        for (int i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }
    return 0;
}