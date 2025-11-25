
#include <stdio.h>
#include <stdlib.h>
		

// Define the stack data structure
struct Stack {
    int items[100];
    int top;
};

int isEmpty(struct Stack *stack) {

    return stack->top == -1;
}
// Function to push an element onto the stack
void push(struct Stack *stack, int value) {
        stack->top++;
        stack->items[stack->top] = value;
        printf("Pushed %d onto the stack.\n", value);
    }

// Function to pop an element from the stack
int pop(struct Stack *stack) {
    if (isEmpty(stack)) {
        printf("\nStack is empty. Cannot pop.\n");
        return -1; // Return a sentinel value to indicate failure
    } else{
	
        int value = stack->items[stack->top];
        stack->top--;
        printf("Popped %d from the stack.\n", value);
        return value;
    }
}
// Function to display the contents of the stack
void display(struct Stack *stack) {
   
  
        printf("Stack contents: ");
        for (int i = 0; i <= stack->top; i++) {
            printf("%d ", stack->items[i]);
        }
        printf("\n");
    }


int main() {
    struct Stack stack;
    stack.top = -1;
    int operation, value;

    do {
        printf("\nStack Menu:\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Exit\n");
        printf("Enter your operation: ");
        scanf("%d", &operation);

        switch (operation) {
            case 1:
                printf("Enter a value to push onto the stack: ");
                scanf("%d", &value);
                push(&stack, value);
                display(&stack);
                break;
            case 2:
					pop(&stack);
					if(isEmpty(&stack)){
						printf("\n NO VALUE TO POP\n");
					}
                    display(&stack);
                break;
            case 3:
                printf("Exiting the program.\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (operation != 3);

    return 0;
} 



