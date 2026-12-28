#include <stdio.h>
#include <string.h>

#define MAX_PARTS 1000
#define NAME_LEN 45
struct node {
    int number;
    char name[NAME_LEN + 1];
    int on_hand;
    struct node *next;
};

struct node *add(struct node *list, int number, char name[], int on) {
    struct node *new;
    new = malloc(sizeof(struct node));
    if (new != NULL) {
        new -> number = number;
        strcpy(new -> name, name);
        new -> on_hand = on;
        new -> next = list;
        return new;
    }
}

int main() {
    struct node *first = NULL;
    while (1) {
        printf("Enter operation code: ");
        char o;
        scanf(" %c", &o);
        if (o == 'q') {
            break;
        }
        int pnum, po, snum,  dq;
        char pname[NAME_LEN + 1];
        switch (o) {
            case 'i':
                printf("Enter part number: ");
                scanf(" %d", &pnum);
                printf("Enter name: ");
                scanf(" %[^\n]", pname);
                printf("Enter quantity on hand: ");
                scanf(" %d", &po);
                break;

            case 's':
                
                break;

            case 'u':
                
                break;

            case 'p':
                
                break;
        }
    }
}