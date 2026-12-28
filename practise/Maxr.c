#include <stdio.h>
#include <string.h>

int is_palindrome(char str[], int left, int right) {
    while (left < right) {
        if (str[left] != str[right]){
            return 0;
        }
        left++;
        right--;
    }
    return 1;

}

int main() {
    char list[101];
    printf("輸入一個字串 : ");
    scanf("%100s", list);
    int n = (int)strlen(list), maxlen = 0, count = 0, range[100];

    for (int i = 0; i < n; i++) {
        for (int j = i; j <= n; j++) {
            int len = j - i + 1;
            if (len >= maxlen && is_palindrome(list, i, j)) {
                if (len > maxlen) {
                    maxlen = len;
                    count = 0;
                }
                range[count++] = i;
            }
        } 
    }
    printf("最長回文為：");
    for (int i = 0; i < count; i++){
        if (i > 0) {
            printf(", ");
        }
        for (int j = 0; j < maxlen; j++) {
            putchar(list[range[i] + j]);
        }
    }
    printf("\n");
    return 0;
}