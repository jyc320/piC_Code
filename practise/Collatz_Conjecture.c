#include <stdio.h>

long long get_sequence_sum(long long a) {
    long long sum = 0;
    while (1) {
        sum += a;
        if (a == 1) {
            break;
        }
        if (a % 2 == 0) {
            a = a / 2;
        } else {
            a = 3 * a + 1;
        }
    }
    return sum;
}

int main() {
    long long lower, upper, max = 0, max_num;
    printf("Please input the LowerBound and the Upperbound: ");
    while (scanf("%lld %lld", &lower, &upper) == 2) {   
        for(long long i = lower; i <= upper; i++) {
            if(get_sequence_sum(i) > max) {
                max = get_sequence_sum(i);
                max_num = i;
            }
        }
        printf("N=%lld Sum=%lld\n", max_num, max);
        printf("Please input the LowerBound and the Upperbound: ");
    }
    return 0;
}