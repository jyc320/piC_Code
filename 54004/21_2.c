#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_PARTS 1000
#define NAME_LEN 45
struct node {
    int number;
    char name[NAME_LEN + 1];
    int on_hand;
    struct node *next;
};

struct node *insert(struct node *list, int number, char name[], int on) {
    struct node *new;
    new = malloc(sizeof(struct node));
    if (new != NULL) {
        new -> number = number;
        strcpy(new -> name, name);
        new -> on_hand = on;
        new -> next = list;
        return new;
    }
    return NULL;
}

struct node *search(struct node *list, int number) {
    while (list != NULL && list -> number != number) {
        list = list -> next;
    }
    if (list != NULL && list -> number == number) {
        return list;
    }
    return NULL;
}

void delete(struct node **list, int number)
{
    struct node *cur = *list, *pre = NULL;

    while (cur != NULL && cur->number != number) {
        pre = cur;
        cur = cur -> next;
    }

    if (cur == NULL) {
        return;
    }

    if (pre == NULL) {
        *list = cur->next;
    } 
    else {
        pre -> next = cur -> next;
    }

    free(cur);
}

int main() {
    struct node *first = NULL;
    while (1) {
        printf("Enter operation code: ");
        char o;
        scanf(" %c", &o);
        if (o == 'q') {
            while (first != NULL) {
                struct node *next = first -> next;
                free(first);
                first = next;
            }
            return 0;
        }
        int pnum, po;
        switch (o) {
            case 'i':
                char pname[NAME_LEN + 1];
                printf("Enter part number: ");
                scanf(" %d", &pnum);
                printf("Enter name: ");
                scanf(" %45[^\n]", pname);
                printf("Enter quantity on hand: ");
                scanf(" %d", &po);
                first = insert(first, pnum, pname, po);
                puts("");
                break;

            case 'd':
                printf("Enter part number: ");
                scanf(" %d", &pnum);
                delete(&first, pnum);
                puts("");
                break;

            case 's':
                struct node *see = NULL;
                printf("Enter part number: ");
                scanf(" %d", &pnum);
                see = search(first, pnum);
                if (see) {
                    printf("Part name: %s\nQuantity on hand: %d\n\n", see -> name, see -> on_hand);
                }
                else {
                    printf("Part not found.\n\n");
                }
                break;

            case 'u':
                see = NULL;
                printf("Enter part number: ");
                scanf(" %d", &pnum);
                see = search(first, pnum);
                if (see) {
                    printf("Enter change in quantity on hand:");
                    int dnum;
                    scanf("%d", &dnum);
                    see -> on_hand += dnum;
                }
                puts("");
                break;

            case 'p':
                struct node *p = first;
                printf("Part Number   Part Name     Quantity on Hand\n");
                while (p != NULL) {
                    printf("%-14d%-14s%-d\n", p -> number, p -> name, p -> on_hand);
                    p = p -> next;
                }
                puts("\n");
                break;
            
            default:
                printf("Illegal code \n\n");
        }
    }
}