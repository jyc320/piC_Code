#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int again = 0;
    do {
        srand(time(NULL));
        int N =  rand() % 100 + 1, t = 0, guess, re = 0;
        printf("%d\n", N);
        static int s = 0, e = 100;
        printf("Guess the secret number between 1 and 100.\n");
        printf("A new number has been chosen.\n");
        while (1) {
            if (re == 1) {
                printf("Re-enter guess (%d-%d): ", s, e);
            }
            else {
                printf("Enter guess: ");
            }
            re = 0;
            scanf("%d", &guess);
            if (guess == N) {
                t++;
                break;
            }
            else if (guess > e || guess < s) {
                    re = 1;
                    t++;
                    continue;
            }
            else {
                
                if (guess < N) {
                    s = guess;
                    t++;
                    printf("The number is %d-%d\n", s, e);
                }
                else {
                    e = guess;
                    t++;
                    printf("The number is %d-%d\n", s, e);
                }
            }
        }
        printf("You won in %d guesses!\n\n\n", t);
        printf("Play again? (Y/N) ");
        char st;
        getchar();
        st = getchar();
        putchar('\n');
        if (st == 'Y' || st == 'y') {
            again = 1;
        }
        else {
            again = 0;
        }
    } while (again);
    return 0;
}