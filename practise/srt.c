#include <stdio.h>
#include <string.h>

int main() {
    char string1[101];
    char string2[101];
    printf("Please input the string1: ");
    scanf("%100s", string1);
    printf("Please input the string1: ");
    scanf("%100s", string2);

    int len1 = (int)strlen(string1), len2 = (int)strlen(string2), repeat = 0, is_repeat;

    for (int i = 0; i < len1; i++) {
        for (int j = 0; j < len2; j++){
            is_repeat = 1;
            if (string1[i + j] != string2[j]) {
                is_repeat = 0;
                break;
            }
        }
        if (is_repeat) {
            repeat++;
        }
    }

    if (repeat > 0) {
        printf("String 2 is a substring of string 1\n");
        printf("Repeat %d times\n", repeat);
    }
    else {
        printf("String 2 is not a substring of string 1\n");
    }

    return 0;
}