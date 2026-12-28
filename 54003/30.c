#include <stdio.h>
#include <string.h>

void add_word(char word[][20], int freq[], int *word_count, char *w) {
    for (int i = 0; i < *word_count; i++) {
        if (strcmp(w, word[i]) == 0) {
            freq[i]++;
            return;
        }
    }

    strcpy(word[*word_count], w);
    freq[*word_count] = 1;
    (*word_count)++;
}

int main() {
    FILE *fin = fopen("/home/jyc/piC_code/54003/open_file/t3.txt", "r"), *fout = fopen("/home/jyc/piC_code/54003/open_file/t4.txt", "w");
    if (fout == NULL) {
        perror("t4.txt 開啟失敗");
        fclose(fin);
        return 1;
    }

    if (fin != NULL && fout != NULL) {
        char word[100][20];
        char raw[20];
        int freq[100], word_count = 0;
        while (fscanf(fin, "%19s", raw) == 1) {
            int len = (int)strlen(raw);
            if (len > 0 && (raw[len - 1] == ',' || raw[len - 1] == '.')) {
                raw[--len] = '\0';
            }

            if (len > 0 && word_count < 100) {
                add_word(word, freq, &word_count, raw);
            }
        }
        for (int i = 0; i < word_count; i++) {
            fprintf(fout, "%19s: %d\n", word[i], freq[i]);
        }
        fclose(fin);
        fclose(fout);
    }
    return 0; 
}