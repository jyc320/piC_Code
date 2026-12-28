#include <stdio.h>
#include <string.h>
#include <ctype.h>


void keep_letters(char *str) {
    char *read = str;
    char *write = str;
    while (*read != '\0') {
        if (isalpha((unsigned char)*read)) {    //只留字母
            *write++ = tolower((unsigned char)*read);   //轉小寫
        }
        read++;
    }
    *write = '\0'; //字串結尾
}

int main() {
    int is_No;
    char string1[51], string2[51];
    printf("Please input string #1: ");
    scanf("%50[^\n]", string1);
    
    printf("Please input string #2: ");
    scanf(" %50[^\n]", string2);

    //整理字串
    keep_letters(string1);
    keep_letters(string2);

    int len1 = (int)(strlen(string1));
    int len2 = (int)(strlen(string2));

    //字母數量不同
    if (len1 != len2) {
        printf("No\n");
        return 0;
    }

    //空字串 (或源字串無字母)
    if (len1 == 0) {
        printf("Yes\n");
        return 0;
    }

    for (int i = 0; i < len1; i++) {
        if (is_No) {
            break;
        }
        for (int j = 0; j < len2; j++) {
            is_No = 1;  //預設找不到
            if (string1[i] == string2[j]) {
                string1[i] = '0';
                string2[j] = '0';
                is_No = 0;
                break;
            }
        }
    }
    is_No ? printf("No\n") : printf("Yes\n");
    return 0;
}