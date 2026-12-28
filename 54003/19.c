#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char string1[51], string2[51];
    int letter1[26] = {0};
    int letter2[26] = {0};

    printf("Please input string #1: ");
    scanf("%50[^\n]", string1);
    
    printf("Please input string #2: ");
    scanf(" %50[^\n]", string2);

    int len1 = (int)(strlen(string1));
    int len2 = (int)(strlen(string2));

    for (int i = 0; i < len1; i++) {
        if (isalpha(string1[i])) {
            string1[i] = tolower(string1[i]);
            letter1[string1[i] - 'a']++;
        }
    }

    for (int j = 0; j < len2; j++) {
        if (isalpha(string2[j])) {
            string2[j] = tolower(string2[j]);
            letter2[string2[j] - 'a']++;
        }
    }
    
    int is_No = 0;
    for (int k = 0; k < 26; k++) {
        if (letter1[k] != letter2[k]) {
            is_No = 1;
            break;
        }
    }
    if (is_No) {
        printf("No\n");
    }
    else {
        printf("Yes\n");
    }
    return 0;
}

/*  test cases

    O, Draconian devil! ; Leonardo da Vinci -> Yes
    Abba ; aba -> No
    !!! ... ; ?  ! -> Yes

*/