#include <stdio.h>
#include <string.h>
#include <ctype.h>

void process_word(char *word, int len) {
    if (len > 0 && (word[len - 1] == '.' || word[len - 1] == ',')) {
        word[--len] = '\0';
    }

    for (int i = 0; i < len; i++) {
        if (isalpha(word[i])) {
            word[i] = tolower(word[i]);
        }
    }
}

int main() {
    FILE *fin1 = fopen("/home/jyc/piC_code/practise/open_file/input3.txt", "r"), *fin2 = fopen("/home/jyc/piC_code/practise/open_file/input4.txt", "r"), *fout = fopen("/home/jyc/piC_code/practise/open_file/output3.txt", "w");

    if (fin1 != NULL && fin2 != NULL && fout != NULL) {
        char t1[2000][46], t2[2000][46];
        int n1 = 0, n2 = 0;

        while (fscanf(fin1, "%45s", t1[n1]) == 1) {
            process_word(t1[n1], (int)strlen(t1[n1]));
            n1++;
        }

        while (fscanf(fin2, "%45s", t2[n2]) == 1) {
            process_word(t2[n2], (int)strlen(t2[n2]));
            n2++;
        }

        int matched[2000] = {0}, t;

        for (int i = 0; i < n1; i++) {
            for (int j = 0; j < n2; j++) {
                t = 0;
                while (i + t < n1 && j + t < n2 && strcmp(t1[i + t], t2[j + t]) == 0) {
                    t++;
                }
                if (t >= 7) {
                    for (int k = 0; k < t; k++) {
                        matched[i + k] = 1;
                    }
                }
            }
        }

        int c = 0;
        for (int i = 0; i < n1; i++) {
            c += matched[i];
        }

        fprintf(fout, "%d / %d = %.2lf%%\n", c, n1, ((double)c / n1) * 100);

        fclose(fin1);
        fclose(fin2);
        fclose(fout);
    }
    return 0;
}