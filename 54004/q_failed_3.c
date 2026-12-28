#include <stdio.h>

int main(void) {
    long long n, q;
    if (scanf("%lld %lld", &n, &q) != 2) return 0;

    long long origin[n], result[n];
    for (long long i = 0; i < n; i++) {
        scanf("%lld", &origin[i]);
    }

    for (long long j = 0; j < q; j++) {
        char in;
        long long a, b, c;

        scanf(" %c", &in);

        if (in == 'S') {
            scanf("%lld %lld", &a, &b);
            int t = 0;
            for (long long k = a - 1; k < b && k < n; k++) {
                if (t == 0) {
                    printf("%lld", origin[k]);
                } 
                else {
                    printf(" %lld", origin[k]);
                }
                t++;
            }
            printf("\n");
        } 
        else {
            scanf("%lld", &c);
            long long len = 0;

            if ((n - c) > (c - 1)) {
                len = n - c;
                for (long long l = 0; l < ((n - c) - (c - 1)); l++) {
                    result[l] = origin[n - 1 - l];
                }
                for (long long m = ((n - c) - (c - 1)); m < c - 1; m++) {
                    result[m] = origin[m] + origin[2 * c - 2 - m];
                }
            } 
            else {
                len = c - 1;
                for (long long l = 0; l < ((c - 1) - (n - c)); l++) {
                    result[l] = origin[l];
                }
                for (long long m = ((c - 1) - (n - c)); m < c - 1; m++) {
                    result[m] = origin[m] + origin[2 * c - 2 - m];
                }
            }

            for (long long o = 0; o < len; o++) {
                printf("%lld ", result[o]);
            }
            printf("%lld\n", origin[c - 1]);

            for (long long o = 0; o < len; o++) {
                origin[o] = result[o];
            }
            origin[len] = origin[c - 1];
            n = len + 1;
        }
    }

    return 0;
}