#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {
    char *planets[] = {"Mercury", "Venus", "Earth", "Mars", "Jupiter", "Saturn", "Uranus", "Neptune", "Pluto"};
    int not_found;
    char **p = argv;
    for (int j = 1; j < argc; j++) {
        for (int i = 0; i < 9; i++) {
            not_found = 1;
            if (strcmp(*(p + j), *(planets + i)) == 0) {
                printf("%s is planet %d\n", *(p + j), i + 1);
                not_found = 0;
                break;
            }
        }
        if (not_found) {
            printf("%s is not a planet\n", *(p + j));
        }
    }
    return 0;
}