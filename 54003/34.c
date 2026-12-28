#include <stdio.h>
#include <math.h>

int main() {
    FILE * fin = fopen("/home/jyc/piC_code/54003/open_file/t16.txt", "r");

    if (fin != NULL) {
        long long n;
        long long i;
        while (fscanf(fin, "%lld", &n) == 1) {
            i = sqrt(n * (n + 1) / 2.0);
            if ((i * i) == (n * (n + 1) / 2)) {
                printf("%lld\n", i);
            }
            else {
                printf("null\n");
            }
        }
    }
}