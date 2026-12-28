#include <stdio.h>
#include <string.h>

int main() {
    long long a, b, c, d, is = 1;
    for (a = 10; a < 100; a++) {
        for (b = 100; b < 1000; b++) {
            is = 1;
            long long n[10] = {0};
            c = a * b;
            if (c > 9999 && c < 100000) {
                d = a * 100000000 + b * 100000 + c;

                while (d != 0) {
                    n[d % 10]++;
                    if (n[d % 10] > 1) {
                        is = 0;
                        break;
                    }
                    d /= 10;   
                }

                if (is) {
                    printf("%lld*%lld=%lld\n", a, b, c);
                }
            }
        }
    }
    return 0;
}