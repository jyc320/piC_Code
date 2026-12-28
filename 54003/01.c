#include <stdio.h>

int main(){
    char n[11],d;
    int s1,s2;
    float a;
    printf("Please input your name....");
    scanf("%s", n);
    printf("Please input your department.... (a:資工 b:電機 c:電子) ");
    scanf(" %c", &d);
    printf("Please input your score on test 1.... ");
    scanf("%d", &s1);
    printf("Please input your score on test 2.... ");
    scanf("%d", &s2);
    a = (s1 + s2) / 2.0;
    printf("|-------------------------------------------|\n");
    printf("|   Name   |Department|Test 1|Test 2|Average|\n");
    printf("|----------+----------+------+------+-------|\n");
    printf("|%-10s|%-10c|%6d|%6d|%7.2f|\n",n,d,s1,s2,a);
    printf("|-------------------------------------------|\n");
    return 0;
}
