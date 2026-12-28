#include <stdio.h>

int main() {
    FILE *fin = fopen("/home/jyc/piC_code/54003/open_file/t1.txt", "r"), *fout = fopen("/home/jyc/piC_code/54003/open_file/t2.txt", "w");

    if (fin != NULL && fout != NULL) {
        int ch;
        int count[5] = {0};
        while ((ch = fgetc(fin)) != EOF) {
            switch (ch) {
                case 'A':
                case 'a':
                    count[0]++;
                    break;
                case 'E':
                case 'e':
                    count[1]++;
                    break;
                case 'I':
                case 'i':
                    count[2]++;
                    break;
                case 'O':
                case 'o':
                    count[3]++;
                    break;
                case 'U':
                case 'u':
                    count[4]++;
                    break;

            }
        }
        fprintf(fout, "A  E   I  O  U\n");
        fprintf(fout, "%d %d %d %d %d\n", count[0], count[1], count[2], count[3], count[4]);

        fclose(fin);
        fclose(fout);
    }
    return 0;
}