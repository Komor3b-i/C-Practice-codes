#include <stdio.h>
#include <stdlib.h>

struct node {
    int x;
    struct node *next;
};

typedef struct node nd;
nd *head, *p;

void insertNumber(int num) {
    nd *newNode = (nd *)malloc(sizeof(nd));
    newNode->x = num;
    newNode->next = NULL;

    if (head == NULL || num < head->x) {
        newNode->next = head;
        head = newNode;
    } else {
        nd *current = head;
        while (current->next != NULL && current->next->x <= num) {
            current = current->next;
        }
        newNode->next = current->next;
        current->next = newNode;
    }
}

void deleteElement(int num) {
    nd *current = head;
    nd *prev = NULL;

    while (current != NULL && current->x != num) {
        prev = current;
        current = current->next;
    }
    if (current == NULL) {
        printf("Element %d can't be found in the list.\n", num);
        return;
    }
    if (prev == NULL) {
        head = current->next;
    } else {
        prev->next = current->next;
    }
}
    
int main() {
    int num;
    int ans;
    int ans2;

    head = NULL;  

    do {
        printf("Enter a number:");
        scanf("%d", &num);
        insertNumber(num);

        printf("Press 1 to enter another num:");
        scanf("%d", &ans);
    } while (ans == 1);

    p = head;
    printf("The list is: ");
    while (p != NULL) {
        printf("%d ", p->x);
        p = p->next;
    }
    printf("\n");

    do {
        printf("\nDo you want to insert an integer in the list (press 1):");
        scanf("%d", &ans2);

        if (ans2 == 1) {
            printf("Enter a number:");
            scanf("%d", &num);
            insertNumber(num);

            p = head;
            printf("The new list is: ");
            while (p != NULL) {
                printf("%d ", p->x);
                p = p->next;
            }
            int count = 0;
    p = head;
    while (p != NULL) {
        count++;
        p = p->next;
    }
    printf("\nNumber of elements in the list: %d\n", count);
        }
    } while (ans2 == 1);
     do {
        printf("\nDo you want to delete an integer in the list (press 1): ");
        scanf("%d", &ans2);

        if (ans2 == 1) {
            printf("Enter a number to delete: ");
            scanf("%d", &num);
            deleteElement(num);
            p = head;
    printf("The new list is: ");
    while (p != NULL) {
        printf("%d ", p->x);
        p = p->next;
        }
    } 
     int count = 0;
    p = head;
    while (p != NULL) {
        count++;
        p = p->next;
    }
    printf("\nNumber of elements in the list: %d\n", count);
}while (ans2 == 1);
    return 0;
}
