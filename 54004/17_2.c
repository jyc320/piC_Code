#include <stdio.h>
#include <string.h>

int main() {
    int i = 0;
    int day[30];
    char reminder[30][100];
    while (1) {
        printf("Enter day and reminder: ");
        scanf("%d", &day[i]);
        if (day[i] == 0) {
            break;
        }

        getchar();
        fgets(reminder[i], 100, stdin);
        *(*(reminder + i) + strcspn(reminder[i], "\n")) = '\0';
        i++;
    }

    for (int j = 0; j < i - 1; j++) {
        for (int k = 0; k < i - 1 - j; k++) {
            if ((day[k] > day[k + 1]) || (day[k] == day[k + 1] && strcmp(*(reminder + k), *(reminder + k + 1)) > 0)) {
                int temp;
                temp = day[k];
                day[k] = day[k + 1];
                day[k + 1] = temp;

                char chrtemp[100];
                strcpy(chrtemp, *(reminder + k));
                strcpy(*(reminder + k), *(reminder + k + 1));
                strcpy(*(reminder + k + 1), chrtemp);
            }
        }
    }

    printf("Day Reminder\n");

    for (int l = 0; l < i; l++) {
        printf("%2d %s\n", day[l], reminder[l]);
    }
    return 0;
}