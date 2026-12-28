#include <stdio.h>

int main() {
    int code[26] = {10, 11, 12, 13, 14, 15, 16,17, 34, 18, 19, 20, 21, 22, 35, 23, 24, 25, 26, 27, 28, 29, 32, 30, 31, 33}, s = 0;
    char L[11];
    scanf("%10s", L);
    for(int i = 0; i < 9; i++) {
        if (i == 0) {
            s += ((code[(int)L[0] - 'A']) / 10) + ((code[(int)L[0] - 'A']) % 10 * 9);
        }
        else {
            s += (((int)L[i] -'0') * (9 - i));
        }
    }
    s += (int)L[9] -'0';
    if (s % 10 == 0) {
        printf("real\n");
    }
    else {
        printf("fake\n");
    }
    
}