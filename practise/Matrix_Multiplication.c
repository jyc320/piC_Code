#include <stdio.h>

int main() {
    int n;
    printf("Please input the size of matrix: ");
    scanf("%d", &n);
    int m1[n][n], m2[n][n], m[n][n];

    printf("Please input matrix1:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &m1[i][j]);
        }
    }
    printf("Please input matrix1:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &m2[i][j]);
        }
    }
    for (int k = 0; k < n; k++) {
        for (int l = 0; l < n; l++) {
            m[k][l] = 0;
            for (int p = 0; p < n; p++) {
                m[k][l] += m1[k][p] * m2[p][l];
            }
        }
        
    }
    printf("matrix1 * matrix2 =\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", m[i][j]);
        }
        printf("\n");
    }
    return 0;
}