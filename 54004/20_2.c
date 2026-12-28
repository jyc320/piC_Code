#include <stdio.h>
#include <string.h>

#define MAX_PARTS 1000
#define NAME_LEN 45

struct part {
    int number;
    char name[NAME_LEN + 1];
    int on_hand;
} database[MAX_PARTS];

int main() {
    int n = 0;
    while (1) {
        printf("Enter operation code: ");
        char o;
        scanf(" %c", &o);

        if (o == 'q' || n > MAX_PARTS) {
            break;
        }
        int pnum, po, snum,  dq;
        char pname[NAME_LEN + 1];
        switch (o) {
            case 'i':
                printf("Enter part number: ");
                scanf(" %d", &pnum);
                database[n].number = pnum;
                printf("Enter name: ");
                scanf(" %[^\n]", pname);
                strcpy(database[n].name, pname);
                printf("Enter quantity on hand: ");
                scanf(" %d", &po);
                database[n].on_hand = po;
                n++;
                printf("\n");
                break;

            case 's':
                printf("Enter part number: ");
                scanf("%d", &snum);
                int found = 0;
                for (int i = 0; i < n; i++) {
                    if (database[i].number == snum) {
                        printf("Part name: %s\n", database[i].name);
                        printf("Quantity on hand: %d\n", database[i].on_hand);
                        found = 1;
                        break;
                    }
                }

                if (!found) {
                    printf("Part not found.\n");
                }
                printf("\n");
                break;

            case 'u':
                printf("Enter part number: ");
                scanf("%d", &snum);
                for (int i = 0; i < n; i++) {
                    if (database[i].number == snum) {
                        printf("Enter change in quantity on hand: ");
                        scanf("%d", &dq);
                        database[i].on_hand += dq;
                    }
                }
                printf("\n");
                break;

            case 'p':
                printf("Part Number   Part Name     Quantity on Hand\n");
                for (int i = 0; i < n; i++) {
                    printf("%-14d%-14s%-d\n", database[i].number, database[i].name, database[i].on_hand);    
                }
                printf("\n");
                break;
        }
    }
}