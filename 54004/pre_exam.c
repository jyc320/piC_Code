#include <stdio.h>

void draw(void) {
    char arr[8][8];
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            arr[i][j] = (i + j) % 2 == 0 ? 'B' : 'R';
            printf("%c ", arr[i][j]);
        }
        printf("\n");
    }

}
int main() {
    char c = '\10'; /*Octal*/
    int n = 5;
    printf("%d\n", c * n);

    float x, y;
    double z;
    int i;

    scanf("%f %d %f %lf", &x, &i, &y, &z);
    printf("%f %d %f %lf\n", x, i, y, z);

    for (int m=10;m>0;m--) {
        for(int n=m;n>1;n--) {
            printf("%d",m+n);
    }
        printf("\n");
    }

    for (i = 0; i < 3; i++); 
    printf("%d\n", i);

    draw();  
    char ch = 'A';
    printf("%zu\n", sizeof(ch));
}