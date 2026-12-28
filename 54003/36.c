#include <stdio.h>
#include <string.h>
#include <ctype.h>


int main() {
    FILE *fin = fopen("/home/jyc/piC_code/54003/open_file/t15.txt", "r");

    if (fin != NULL) {
        char word[31];
        while (fscanf(fin, "%30s", word) == 1) {
            int alpha[26] = {0}, len, is_cool = 1;
            len = (int)strlen(word);
            for (int i = 0; i < len; i++) {
                if (isalpha(word[i])) {
                    word[i] = tolower(word[i]);
                    alpha[word[i] - 'a']++;
                }
            }
            int count = 0;
            for (int i = 0; i < 26; i++) {
                if (alpha[i] > 0) {
                    count++;
                }
            }

            if (count < 2) {
                printf("NO\n");
            }
            else {
                for (int j = 0; j < 25; j++) {
                    if (!is_cool) {
                        break;
                    }
                    for (int k = j + 1; k < 26; k++) {
                        if (alpha[j] == alpha[k] && alpha[j] != 0) {
                            is_cool = 0;
                            break;
                        }
                    }
                }

                if (is_cool) {
                    printf("YES\n");
                }
                else {
                    printf("NO\n");
                }
            }
        }
        fclose(fin);
    }
    return 0;
}