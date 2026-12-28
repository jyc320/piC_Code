#include <stdio.h>
#include <string.h>

int main() {
    int width;

    printf("The width of word wrap: ");
    scanf("%d", &width);

    FILE *fin = fopen("/home/jyc/piC_code/practise/open_file/input5.txt", "r"), *fout = fopen("/home/jyc/piC_code/practise/open_file/output4.txt", "w");

    if (fin != NULL && fout != NULL) {
        char word[31];
        int col = 0;
        int first = 1;

        while (fscanf(fin, "%30s", word) == 1) {
            int len = (int)strlen(word);

            if (len > width) {
                if (!first) {
                    if (col < width) {
                        fputc(' ', fout);
                        col++;

                        fputc('\n', fout);
                        col = 0;
                    } 
                    else {
                        fputc('\n', fout);
                        fputc(' ', fout);
                        col = 1;
                    }
                }

                int i = 0;

                while (i < len) {
                    int room = width - col;

                    if (room <= 0) {
                        fputc('\n', fout);
                        col = 0;
                        room = width;
                    }

                    int take = len - i;
                    if (take > room) {
                        take = room;
                    }

                    for (int k = 0; k < take; k++) {
                        fputc(word[i + k], fout);
                    }

                    i += take;
                    col += take;

                    if (i < len) {
                        fputc('\n', fout);
                        col = 0;
                    }
                }
            } 
            else {
                int space = first ? 0 : 1;

                if (col + space + len <= width) {
                    if (space) {
                        fputc(' ', fout);
                        col++;
                    }

                    fprintf(fout, "%s", word);
                    col += len;
                } 
                else {
                    if (col < width) {
                        fputc(' ', fout);
                        fputc('\n', fout);
                        col = 0;
                    } 
                    else {
                        fputc('\n', fout);
                        fputc(' ', fout);
                        col = 1;
                    }

                    fprintf(fout, "%s", word);
                    col += len;
                }
            }

            first = 0;
        }

        if (col > 0) {
            fputc('\n', fout);
        }

        fclose(fin);
        fclose(fout);
    }

    return 0;
}