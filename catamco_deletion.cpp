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
int display(int num){
	p = head;
		    printf("The new list is: ");
    		while (p != NULL) {
      		  printf("%d ", p->x);
       		 p = p->next;
        }
}
int display1(int num){
p = head;
for(int i = p->head; i >= 0; i--){
	printf("%d ", p->x);
}

}
int elements(int num){
	  int count = 0;
    p = head;
    while (p != NULL) {
        count++;
        p = p->next;
    }
    printf("\nNumber of elements in the list: %d\n", count);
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

    display(num);
    do {
        printf("\nLink List Insert and Delete Menu:\n");
        printf("Press 1, for insert\n");
        printf("Press 2, for Delete\n");
        printf("Press 3, to Exit the program\n");
        printf("Enter choice of operation:");
        scanf("%d", &ans2);

        switch (ans2) {
        	case 1:
            printf("Enter a number:");
            scanf("%d", &num);
            insertNumber(num);
            display(num);
            display1(num);
            elements(num);
    		break;
   			case 2: 
            printf("Enter a number to delete: ");
            scanf("%d", &num);
            deleteElement(num);
        	display(num);
        	elements(num);
        	break;
			case 3:
			printf("Exiting Program");
			break;
			default :
			printf("Invalid");
		}
	}while(ans2 != 3);
    return 0;
}
