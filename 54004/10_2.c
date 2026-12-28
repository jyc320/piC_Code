#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int  n, i, j, is_duplicate;
    const char suit[4] = {'S', 'H', 'D', 'C'};
    const char *value[13] = {"A", "2", "3", "4", "5", "6", "7", "8", "9", "10", "J", "Q", "K"};
    printf("Enter number of cards in hand: ");
    scanf("%2d", &n);
    int hand_suit[n], hand_value[n];
    srand(time(NULL));
    for (i = 0; i < n; i++) {
        do {
            is_duplicate = 0;
            hand_value[i] = rand() % 13;
            hand_suit[i] = rand() % 4;
            for (j = 0; j < i; j++) {
                if (hand_value[i] == hand_value[j] && hand_suit[i] == hand_suit[j]) {
                    is_duplicate = 1;
                    break;
                }
            }
        } while (is_duplicate);
    }
    printf("Your Hand: ");
    for (int i = 0; i < n; i++) {
        printf("%s%c ",  value[hand_value[i]], suit[hand_suit[i]]);
    }
    printf("\n");
    return 0;
}