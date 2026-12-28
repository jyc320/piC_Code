#include <stdio.h>
#include <string.h>

int main(void) {
    int h, m;
    char p[3];

    printf("Enter a 12-hour time: ");
    scanf("%d:%d %2s", &h, &m, p);

    if (h == 12) {
        h = 0;
    }
    if (strcmp(p, "PM") == 0) {
        h += 12;
    }

    printf("Equivalent 24-hour time: %02d:%02d\n", h, m);
    return 0;
}