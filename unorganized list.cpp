#include <stdio.h>
#include <stdlib.h>

// Define a struct for a Node
struct Node {
    int data;
    struct Node* next;
};

// Function to create a new Node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Function to add a Node to the beginning of the list
void addNode(struct Node** head, int data) {
    struct Node* newNode = createNode(data);
    newNode->next = *head;
    *head = newNode;
}

// Function to display the list
void displayList(struct Node* head) {
    struct Node* current = head;
    while (current != NULL) {
        printf("%d -> ", current->data);
        current = current->next;
    }
    printf("NULL\n");
}

// Function to search for an item in the list
int search(struct Node* head, int target) {
    struct Node* current = head;
    while (current != NULL) {
        if (current->data == target) {
            return 1; // Found
        }
        current = current->next;
    }
    return 0; // Not found
}

// Function to remove a Node from the list
void removeNode(struct Node** head, int target) {
    struct Node* current = *head;
    struct Node* prev = NULL;

    while (current != NULL && current->data != target) {
        prev = current;
        current = current->next;
    }

    if (current == NULL) {
        printf("%d not found in the list.\n", target);
        return;
    }

    if (prev == NULL) {
        *head = current->next;
    } else {
        prev->next = current->next;
    }

    free(current);
    printf("%d removed from the list.\n", target);
}

int main() {
    struct Node* myList = NULL;
    int num;

    printf("Enter integers (enter -1 to stop):\n");
    while (1) {
        scanf("%d", &num);
        if (num == -1) {
            break;
        }
        addNode(&myList, num);
    }

    printf("Entered list: ");
    displayList(myList);

    printf("Enter a number to search for: ");
    scanf("%d", &num);
    printf("Is %d in the list? %s\n", num, search(myList, num) ? "Yes" : "No");

    printf("Enter a number to remove: ");
    scanf("%d", &num);
    removeNode(&myList, num);
    printf("List after removing %d: ", num);
    displayList(myList);

    return 0;
}

