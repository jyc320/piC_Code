#include <stdio.h>

int main() {
    int p;
    float c = 0;
    printf("Enter price of trade: ");
    scanf("%d", &p);
    if (p < 500) {
        c = 20 + (20 * 1.5 / 100);
    }
    else if (p <= 1000) {
        c = 30 + (p * 0.93 / 100);
    }
    else if (p <= 2000) {
        c = 50 + (p * 0.76 / 100);
    }
    else if (p <= 3500) {
        c = 70 + (p * 0.55 / 100);
    }
    else if (p <= 6500) {
        c = 100 + (p * 0.33 / 100);
    }
    else {
        c = 150 + (p * 0.13 / 100);
    }

    if (c < 23) {
        c = 23;
    }

    printf("Commission: %.2f", c);

}