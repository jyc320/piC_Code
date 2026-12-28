#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    int seat[] = {4, 7, 13, 16};
    int price[] = {2500, 3800, 6400, 7500};
    char *name[] = {"四門房車", "商務休旅車", "小型巴士", "中型巴士"};

    int dp[10000], prev[10000], used[10000];
    int count[4] = {0};
    int limit = n + 15;

    for (int i = 0; i <= limit; i++) {
        dp[i] = 1000000000;
    }
    dp[0] = 0;

    for (int i = 0; i <= limit; i++) {
        for (int j = 0; j < 4; j++) {
            int next = i + seat[j];

            if (next <= limit && dp[next] > dp[i] + price[j]) {
                dp[next] = dp[i] + price[j];
                prev[next] = i;
                used[next] = j;
            }
        }
    }

    int best = n;
    for (int i = n + 1; i <= limit; i++) {
        if (dp[i] < dp[best]) {
            best = i;
        }
    }

    for (int i = best; i > 0; i = prev[i]) {
        count[used[i]]++;
    }

    printf("最少需要 %d 元\n", dp[best]);
    for (int i = 0; i < 4; i++) {
        printf("%s %d 台\n", name[i], count[i]);
    }

    return 0;
}