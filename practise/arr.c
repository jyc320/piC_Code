#include <stdio.h>

int main() {
    int A[3][4] = {{1, 2, 3, 4}, {1, 0, 1, 0}, {1, 2, 3, 4}};
    int B[4][5] = {{1, 2, 3, 4, 5}, {1, 0, 1, 0, 1}, {0, 1, 0, 1, 0}, {1, 2, 3, 4, 5}};

    int C[3][4];

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            C[i][j] = A[i][j] * B[j][i];
            printf("%2d ", C[i][j]);
        }
        printf("\n");
    }
    printf("%d", C[2][0]);
    return 0;
}