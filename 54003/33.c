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
    return;
}

void add_word(char word[][20], int freq[], int *word_count, char *raw) {
    for (int i = 0; i < *word_count; i++) {
        if (strcmp(raw, word[i]) == 0) {
            freq[i]++;
            return;
        }
    }

    strcpy(word[*word_count], raw);
    freq[(*word_count)++] = 1;
    return;
}

void bubble(char word[][20], int freq[], int word_count) {
    for (long long i = 0; i < word_count; i++) {
        for (long long j = 0; j < word_count - (i + 1); j++) {
            if (strcmp(word[j], word[j + 1]) > 0) {
                int tempi;
                char tempc[20];
                strcpy(tempc, word[j]);
                strcpy(word[j], word[j + 1]);
                strcpy(word[j + 1], tempc);

                tempi = freq[j];
                freq[j] = freq[j + 1];
                freq[ j + 1] = tempi;                
            }
        }
    }
    return;
}


int main() {
    FILE *fin = fopen("/home/jyc/piC_code/54003/open_file/t5.txt", "r"), *fout = fopen("/home/jyc/piC_code/54003/open_file/t6.txt", "w");
    if (fout == NULL) {
        perror("t5.txt 開啟失敗");
        fclose(fin);
        return 1;
    }

    if (fin != NULL && fout != NULL) {
        char word[100][20];
        char raw[20];
        int freq[100], word_count = 0;
        while (fscanf(fin, "%19s", raw) == 1) {
            int len = (int)strlen(raw);
            process_word(raw, len);

            if (len > 0 && word_count < 100) {
                add_word(word, freq, &word_count, raw);
            }
        }
        for (int i = 0; i < word_count; i++) {
            bubble(word, freq, word_count);
        }
        for (int i = 0; i < word_count; i++) {
            fprintf(fout, "%19s: %d\n", word[i], freq[i]);
        }
        fclose(fin);
        fclose(fout);
    }
    return 0; 
}