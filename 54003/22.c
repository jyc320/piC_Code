#include <stdio.h>

long long leap_count(long long year) {
    return year / 4 - year / 100 + year / 400;
}

int main(void) {
    long long startYear, startMonth, startDay;
    long long endYear, endMonth, endDay;

    printf("請輸入西元開始日期(yyyy/mm/dd)為...");
    scanf("%lld/%lld/%lld", &startYear, &startMonth, &startDay);

    printf("請輸入西元結束日期(yyyy/mm/dd)為...");
    scanf("%lld/%lld/%lld", &endYear, &endMonth, &endDay);

    if (startMonth > 2) {
        startYear++;
    }

    if (endMonth < 2 || (endMonth == 2 && endDay < 29)) {
        endYear--;
    }

    long long count = 0;
    count = leap_count(endYear) - leap_count(startYear - 1);

    printf("此期間的 2 月 29 日共有 %lld 次\n", count);
    return 0;
}