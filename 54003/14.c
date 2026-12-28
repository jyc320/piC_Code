#include <stdio.h>
#include <string.h>

int main() {
    int code[26] = {10, 11, 12, 13, 14, 15, 16,17, 34, 18, 19, 20, 21, 22, 35, 23, 24, 25, 26, 27, 28, 29, 32, 30, 31, 33};
    char L[11];
    while (1) {
        int is_error = 0, s = 0;
        printf("ID Number: ");
        scanf("%10s", L);

        for (int i = 1; i < 9; i++) {
            if ((int)L[i] > '9' || (int)L[i] < '0') {
                is_error = 1;
                break;
            }
        }

        if (((int)L[0] < 65 || (int)L[0] > 90) || (int)strlen(L) != 10 || is_error == 1){
            printf("Error!!\n");
            break;
        }
        else {
            for(int i = 0; i < 10; i++) {
                if (i == 0) {
                    s += ((code[(int)L[0] - 'A']) / 10) + ((code[(int)L[0] - 'A']) % 10 * 9);
                }
                else {
                    s += (((int)L[i] -'0') * (9 - i));
                }
            }
            s = (10 - (s % 10)) % 10;
            if (s == L[9] - '0') {
                printf("Correct!!\n");
            }
            else {
                printf("Incorrect!!\n");
            }
        }
    }
    return 0;
}