#include <stdio.h>
#include <string.h>

int frac(int n) {
    if (n <= 1) {
        return 1;
    }
    return n * frac(n - 1);
}

int main() {
    char string[13];
    int count[256] = {0}, r = 0;
    printf("Please input a string: ");
    scanf("%12s", string);
    int len = (int)strlen(string);

    for (int i = 0; i < len; i++) {
        count[(unsigned char)string[i]]++;
    }
    
    r = frac(len);
    for (int j = 0; j < 256; j++) {
        if (count[j] != 0) {
            r /= frac(count[j]);
        }
    }
    printf("The number of permutations is %d\n", r);
}