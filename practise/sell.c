#include <stdio.h>

int main() {
    FILE *fin = fopen("/home/jyc/piC_code/practise/open_file/input.txt", "r"), *fout = fopen("/home/jyc/piC_code/practise/open_file/output.txt", "w");

    if (fin != NULL && fout != NULL) {
        int correlation[31][31] = {0}, max = 0, n, q;
        fscanf(fin, "%d", &n);
        for (int i = 0; i < n; i++) {
            fscanf(fin, "%d", &q); 
            int temp[q];

            for (int j = 0; j < q; j++) {
                fscanf(fin, "%d", &temp[j]);
            }

            for (int k = 0; k < q - 1; k++) {
                for (int l = k + 1; l < q; l++) {
                    if (temp[k] < temp[l]) {
                        correlation[temp[k]][temp[l]]++;
                        if (correlation[temp[k]][temp[l]] > max) {
                            max = correlation[temp[k]][temp[l]];
                        }
                    }
                }
            }
        }
        if (max > 0) {
            for (int i = 1; i < 30; i++) {
                for (int j = i + 1; j < 31; j++) {
                    if (correlation[i][j] == max) {
                        fprintf(fout, "(%d,%d) %d 次\n", i, j, max);
                        
                    }
                }
            }
        }
        fclose(fin);
        fclose(fout);
    }
    return 0;
}