#include <stdio.h>

long long count = 0;

char define_to(int n) {
    return n % 2 == 0 ? 'C' : 'B'; 
}

char define_aux(char from, char to) {
    if (from != 'A' && to != 'A') {
        return 'A';
    }
    if (from != 'B' && to != 'B') {
        return 'B';
    }
    return 'C';
}

void move(int n, char from, char to) {
    printf("ring %d: %c -> %c\n", n, from, to);
    count++;
}

void haoni(int n, char from, char aux, char to) {
    if (n == 0) {
        return;
    }

    haoni(n - 1, from, to, aux);
    move(n, from, to);
    haoni(n - 1, aux, from, to);
}

void solve(int n, char from) {
    char to, aux;
    
    if (n == 0) {
        return;
    }

    to = define_to(n);
    aux = define_aux(from, to);

    if (from == to) {
        solve(n - 1, from);
    }
    else {
        haoni( n - 1, from, to, aux);
        move(n, from, to);
        solve(n - 1, aux);
    }
}

int main() {
    int n;

    printf("請輸入 A 柱中的環個數: ");
    scanf("%d", &n);

    solve(n, 'A');

    printf("共需 %lld 個步驟\n", count);
    return 0;
}