
#include <stdio.h>
#include <string.h>
#include <gmp.h>

#define SIZE 4096
#define PRECISION 64

int main(void) {
    char s[SIZE], in, out;
    const char *types = "dboh";
    const int bases[] = {10, 2, 8, 16};

    mpz_t n, den, q, rem;
    mpz_inits(n, den, q, rem, NULL);

    while (1) {
        printf("\nInput base (d/b/o/h, Enter to exit): ");
        if (!fgets(s, SIZE, stdin) || s[0] == '\n') {
            break;
        }
        in = s[0];

        printf("Output base (d/b/o/h, Enter to exit): ");
        if (!fgets(s, SIZE, stdin) || s[0] == '\n') {
            break;
        }
        out = s[0];

        const char *a = strchr(types, in);
        const char *b = strchr(types, out);

        if (!a || !b) {
            puts("Invalid base");
            continue;
        }

        int ib = bases[a - types];
        int ob = bases[b - types];

        printf("Number (Enter to exit): ");
        if (!fgets(s, SIZE, stdin) || s[0] == '\n') {
            break;
        }

        s[strcspn(s, "\n")] = '\0';

        char *p = s;
        int negative = (*p == '-');

        if (*p == '-' || *p == '+') {
            ++p;
        }

        char *dot = strchr(p, '.');
        size_t fractional = dot ? strlen(dot + 1) : 0;

        if (dot) {
            memmove(dot, dot + 1, fractional + 1);
        }

        if (!*p || mpz_set_str(n, p, ib) != 0) {
            puts("Invalid number");
            continue;
        }

        mpz_ui_pow_ui(den, ib, fractional);
        mpz_tdiv_qr(q, rem, n, den);

        if (negative && mpz_sgn(n)) {
            putchar('-');
        }

        printf("Result: ");
        mpz_out_str(stdout, ob, q);

        if (mpz_sgn(rem)) {
            putchar('.');
            const char digits[] = "0123456789ABCDEF";

            for (int i = 0; i < PRECISION && mpz_sgn(rem); ++i) {
                mpz_mul_ui(rem, rem, ob);
                mpz_tdiv_qr(q, rem, rem, den);
                putchar(digits[mpz_get_ui(q)]);
            }

            if (mpz_sgn(rem)) {
                printf("... (truncated)");
            }
        }

        puts("");
    }

    mpz_clears(n, den, q, rem, NULL);
    puts("Program terminated.");
    return 0;
}
