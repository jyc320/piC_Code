#include <stdio.h>
#include <string.h>
int main() {
    printf("Enter a message: ");
    char m[100];

    scanf("%[^\n]", m);
    printf("Your message was %zu character(s) long.", strlen(m));

    /*
    int ch;
    int c = 0;

    while ((ch = getchar()) != '\n') {
        c++;
    }
    
    printf("Your message was %d character(s) long.", c);
    */
    return 0;
}