#include <stdio.h>
#include <string.h>

void check_ISBN10(char const *arr) {
    int sum = 0;
    for (int i = 0; i < 10; i++) {
        sum += ((*(arr + i) == 'X' && i == 9) ? 10 : *(arr + i) -'0') * (10 - i);
    }
    sum % 11 == 0 ? printf("The ISBN code is correct!!\n") : printf("The ISBN code is wrong!!\n");
}

void check_ISBN13(char const *arr) {
    int sum = 0;
    for (int i = 0; i < 12; i++) {
        sum += (*(arr + i) - '0') * (i % 2 == 1 ? 3 : 1);
    }
    (10 - ((sum % 10) == 0 ? 10 : (sum % 10))) == (*(arr + 12) - '0') ? printf("The ISBN code is correct!!\n") : printf("The ISBN code is wrong!!\n");
}

int main() {
    while (1) {
        char ISBN[14];
        printf("Please input an ISBN code: ");
        scanf("%13s", ISBN);
        int len = (int)strlen(ISBN);
        if (len != 10 && len != 13) {
            printf("Error!\n");
            break;
        }
        else if (len == 10) {
            check_ISBN10(ISBN);
        }
        else {
            check_ISBN13(ISBN);
        }
    }
    return 0;
}