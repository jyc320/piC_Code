#include <stdio.h>
#include <string.h>
#include <ctype.h>

void ROT13(char *str, int len) {
    for (int i = 0; i < len; i++) {
        if (isalpha(*(str + i))) {
            char base = isupper(*(str + i)) ? 'A' : 'a';
            *(str + i) = (base + (*(str + i) - base + 13) % 26);  
        }
    }
    printf("%s\n", str);
}

int main() {
    char m[100];
    scanf("%99[^\n]s", m);
    int len = (int)strlen(m);
    ROT13(m, len);
    return 0;
}