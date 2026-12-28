#include <stdio.h>
#include <math.h>

int read_number(const char *prompt, double *value) {
    char input[100];

    while (1) {
        printf("%s", prompt);

        if (fgets(input, sizeof(input), stdin) == NULL)
            return 0;

        if (input[0] == '\n')
            return 0;

        if (sscanf(input, "%lf", value) == 1)
            return 1;

        printf("Invalid input. Please enter a number.\n");
    }
}

int main(void) {
    double x, k, b1, b2;

    while (1) {
        if (!read_number("Enter the source system base: ", &b1))
            break;

        if (!read_number("Enter the target system base: ", &b2))
            break;

        if (!read_number("Enter the number of digits in the source system: ", &k))
            break;

        if (b1 < 2 || b2 < 2 || k < 1 ||
            floor(b1) != b1 || floor(b2) != b2 || floor(k) != k) {
            printf("Invalid base or number of digits.\n\n");
            continue;
        }

        x = ceil(k * log(b1) / log(b2));

        printf("The number of digits in the target system is: %.0lf\n\n", x);
    }

    return 0;
}