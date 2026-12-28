#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    int n;
    double m, p, x, res;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%lf %lf", &m, &p);
        x = ((double)p / (double)m - 1) * 100 * 100;
        if (x >= 0) {
            x += 0.0000001;
        }
        else {
            x -= 0.0000001;
        }
        res = x / 100;
        x = round(x);
        x /= 100;
        if (x == -0.00) {
            x = 0;
        }
        printf("%.2f%%", x);
        if (res >= -7.00 && res <= 10.00){
            printf(" keep\n");
        }
        else {
            printf(" dispose\n");
        }      
    }
    return 0;
}