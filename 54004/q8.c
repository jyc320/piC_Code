#include <stdio.h>

int main() {
    long long n, m, q;
    scanf("%lld %lld %lld", &n, &m, &q);

    long long p[n];
    for (long long i = 0; i< n; i++) {
        scanf("%lld", &p[i]);
    }

    long long np = 0, k, r;
    for (long long j = 0; j < q; j++) {
        scanf("%lld", &k);
        np += k;
        r = 0;
        for (long long l = 0; l < m; l++) {
            r += p[(np + l) % n];
        }
        printf("%lld\n", r);
    }
    return 0;
}