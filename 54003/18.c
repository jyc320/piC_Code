#include <stdio.h>

int define_year(int y) {
    return (y % 4 == 0 && y % 100 != 0) || y % 400 == 0;
}

int main() {
    while(1) {
        int century, t = 0, week;
        int days0[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        int days1[12] = {31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        printf("Please input the century: ");
        scanf("%d", &century);
        for(int y = (century * 100 - 99); y <= (century * 100); y++) {
            week = (y + (int)((y - 1)/ 4) - (int)((y - 1) / 100) + (int)((y-1) / 400)) % 7;
            if (define_year(y)) {
                for (int i = 0; i < 12; i++) {
                    if (week == 0) {
                        t++;
                    }
                    week = (week + days1[i]) % 7;
                }
                    
            }
            else {
                for (int j = 0; j < 12; j++) {
                    if (week == 0) {
                        t++;
                    }
                    week = (week + days0[j]) % 7;
                }
            }
        }
        printf("%d times!!\n", t);
    }
}