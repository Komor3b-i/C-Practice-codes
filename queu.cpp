#include <stdio.h>
#include <stdlib.h>

struct Node {	
    int value;
    struct Node* next;
};

typedef struct Node Node; // Define an alias for the struct

Node *front = NULL; // Front of the queue
Node *back = NULL;  // Back of the queue

// Function to enqueue (push) an element into the queue
void enqueue(int value) {
    Node *newNode = (Node*)malloc(sizeof(Node));
    newNode->value = value;
    newNode->next = NULL;

    if (back == NULL) {
        front = back = newNode;
    } else {
        back->next = newNode;
        back = newNode;
    }
    printf("Enqueued: %d\n", value);
}

// Function to dequeue (pop) an element from the queue
int dequeue() {
    if (front == NULL) {
        printf("Queue is empty.\n");
        return -1; // Error code for an empty queue
    }

    Node *temp = front;
    int value = temp->value;
    front = temp->next;

    if (front == NULL) {
        back = NULL;
    }

    free(temp);
    return value;
}

// Function to display the queue
void display() {
    if (front == NULL) {
        printf("Queue is empty.\n");
        return;
    }

    Node *current = front;
    printf("Queue: ");
    while (current != NULL) {
        printf("%d ", current->value);
        current = current->next;
    }
    printf("\n");
}

int main() {
    int choice, value;

    while (1) {
        printf("Queue Menu:\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to enqueue: ");
                scanf("%d", &value);
                enqueue(value);
                break;
            case 2:
                value = dequeue();
                if (value != -1) {
                    printf("Dequeued: %d\n", value);
                }
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}
	
