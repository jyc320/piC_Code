#include <stdio.h>

int main() {
    long long t, max, min, s = 0;
    printf("Please input the number of integers: ");
    scanf("%lld", &t);

    for (long long i = 1; i <= t; i++) {
        long long n;
        printf("Integer#%lld ..... ", i);
        scanf("%lld", &n);
        s += n;
        if (i == 1){
            max = n;
            min = n;
        }
        if (n > max) {
            max = n;
        }
         if (n < min) {
            min = n;
        }
    }
    double a;
    a = (double)s / t;
    printf("The average is %.2lf\n", a);
    printf("The maximum is %lld\n", max);
    printf("The minimum is %lld\n", min);

    return 0;
}