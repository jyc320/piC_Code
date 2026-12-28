#include <stdio.h>
#include <math.h>

int main() {
    long long a, b, c, D;
    scanf("%lld %lld %lld", &a, &b, &c);
    
    D = pow(b, 2) - 4 * a * c;

    if (D < 0) {
        printf("No real root\n");
    }
    else if (D == 0) {
        printf("Two same roots x=%lld\n", -b / (2 * a));
    }
    else {
        printf("Two different roots x1=%.0f , x2=%.0f\n", (-b + sqrt(D)) / (2.0 * a), (-b - sqrt(D)) / (2.0 * a));
    }

    return 0;
}