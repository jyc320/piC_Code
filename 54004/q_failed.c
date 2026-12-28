/*
     00
    10 01
   20 11 02
  30 21 12 03
 40 31 22 13 04
50 41 32 23 41 50
*/

#include <stdio.h>

int count_previous(int layer) {
    int total = 0; 
    for (int i = 1; i < layer; i++) {
        total += i;
    }
    return total;
}


int main() {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        int x1, y1, x2, y2, layer_start, layer_end, start, end;
        scanf("%d %d %d %d", &x1, &y1, &x2, &y2);
        layer_start = x1 + y1 + 1;
        layer_end = x2 + y2 + 1;
        start = count_previous(layer_start) + (x1 + 1); 
        end = count_previous(layer_end) + (x2 + 1);
        printf("%d\n", end - start);
    }
    return 0;
}