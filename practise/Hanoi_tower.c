#include <stdio.h>

long long count;

void haoni(int n, char from, char aux, char to) {
    if (n == 1) {
        printf("ring 1: %c -> %c\n", from, to);
        count++;
        return;
    }

    haoni(n - 1, from, to, aux); /*移動 n-1 層到暫存柱*/
    printf("ring %d: %c -> %c\n",n, from, to); /*移動最底層到目標柱*/
    count++;
    haoni(n - 1, aux, from, to); /*移動暫存柱中的 n-1 層到目標柱*/
}

int main() {
    int n;
    printf("請輸入 A 柱中的環個數: ");
    scanf("%d", &n);
    haoni(n, 'A', 'B', 'C');
    printf("共需 %lld 個步驟\n", count);
}