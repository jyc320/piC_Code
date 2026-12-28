#include <stdio.h>
#include <string.h>

int main() {
    char string[101];
    int list[100][2], str_len, max_len = 1, li = 0;

    printf("請輸入一個字串 : ");
    scanf("%100s", string);

    str_len = (int)strlen(string);

    for (int i = 0; i < str_len; i++) {
        for (int j = str_len - 1; j >= i; j--) {
            int left = i, right = j, len;
            int flag = 1;

            while (left < right) {
                if (string[left] != string[right]) {
                    flag = 0;
                    break;
                }
                left++;
                right--;
            }

            if (flag) {
                len = j - i + 1;

                if (len >= max_len) {
                    if (len > max_len) {
                        li = 0;
                        max_len = len;
                    }

                    list[li][0] = i;
                    list[li][1] = len;
                    li++;
                }
            }
        }
    }

    printf("最長迴文為 :");

    for (int k = 0; k < li; k++) {
        if (list[k][1] == max_len) {
            for (int l = 0; l < max_len; l++) {
                printf("%c", string[list[k][0] + l]);
            }
            printf(", ");
        }
    }
    
    printf("\n");
    return 0;
}
