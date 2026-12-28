#include <stdio.h>

int main() {
    int c;
    float n = 0, sum = 0;
    printf("Commands: 0=clear, 1=add credit, 2=substract debit, 3=print sum, 4=exit\n");
    


    while (1){
        printf("Enter command: ");
        scanf("%d", &c);
        if (c == 4) {
            break;
        }
        switch(c){
        case 0:
            sum = 0;
            break;
        case 1:
            printf("Enter amount of credit: ");
            scanf("%f", &n);
            sum += n;
            break;
        case 2:
            printf("Enter amount of credit: ");
            scanf("%f", &n);
            sum -= n;
            break;
        case 3:
            printf("Current balance: %.2f\n", sum);
            break;
        }
    }
    return 0;
}