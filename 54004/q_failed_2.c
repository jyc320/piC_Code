#include <stdio.h>

int main() {
    long long n, q;
    scanf("%lld %lld", &n, &q);

    long long arr[n];

    for (long long i = 0; i < n; i++) {
        arr[i] = i + 1;
    }

    for (long long i = 0; i < q; i++) {
        char ins[6];
        long long a, b;

        scanf("%5s %lld", ins, &a);

        if (ins[0] == 'Q') {    // Query a
            for (long long j = 0; j < n; j++) {
                if (arr[j] == a) {
                    if (j == 0) {
                        printf("0 %lld\n", arr[j + 1]);
                    } 
                    else if (j == n - 1) {
                        printf("%lld 0\n", arr[j - 1]);
                    } 
                    else {
                        printf("%lld %lld\n", arr[j - 1], arr[j + 1]);
                    }
                    break;
                }
            }
        } else {    // Move a b
            scanf("%lld", &b);

            if (a != b) {
                long long ja = -1;
                long long jb = -1;

                for (long long j = 0; j < n; j++) {
                    if (arr[j] == a) {
                        ja = j;
                    }
                    if (arr[j] == b) {
                        jb = j;
                    }
                }

                if (ja != -1 && jb != -1) {
                    long long temp = arr[ja];

                    if (ja < jb) {
                        for (long long j = ja; j < jb; j++) {
                            arr[j] = arr[j + 1];
                        }
                        arr[jb] = temp;
                    } 
                    else {
                        for (long long j = ja; j > jb + 1; j--) {
                            arr[j] = arr[j - 1];
                        }
                        arr[jb + 1] = temp;
                    }
                }
            }
        }
    }

    for (long long i = 0; i < n; i++) {
        printf("%lld ", arr[i]);
    }
    printf("\n");

    return 0;
}