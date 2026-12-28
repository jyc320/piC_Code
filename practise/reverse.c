#include <stdio.h>
#include <string.h>

int main() {
    FILE *fin = fopen("/home/jyc/piC_code/54004/open_file/input2.txt", "r"), *fout = fopen("/home/jyc/piC_code/54004/open_file/output2.txt", "w");

    if (fin != NULL && fout != NULL) {
        char string[101];
        while (fscanf(fin, "%100s", string) == 1) {
            int str_len, max_len = 1, n = 0;
            str_len = (int)strlen(string);

            for (int i = 0; i < str_len; i++) {
                for (int j = str_len - 1; j >= i; j--) {
                    int left = i, right = j, len;
                    int flag = 1;

                    while (left < right) {
                        if (string[left] != string[right]) {
                            flag = 0;
                            break;
                        }
                        left++;
                        right--;
                    }

                    if (flag) {
                        len = j - i + 1;

                        if (len >= max_len) {
                            if (len > max_len) {
                                n = 0;
                                max_len = len;
                            }
                            n++;
                        }
                    }
                }
            }
            fprintf(fout, "%d,%d\n", max_len, n);

        }
        fclose(fin);
        fclose(fout);
    }

    return 0;
}
