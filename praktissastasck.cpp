#include <stdio.h>
#include <stdlib.h>
#define MAX_SIZE 5

struct Stack{
	int items[MAX_SIZE];
	int top;
};
int full(struct Stack *stack){
	return stack->top == MAX_SIZE - 1;
}
int empty(struct Stack *stack){
	return stack->top == -1;
}
void push(struct Stack *stack, int value){
	if(full(stack)){
		printf("\nThe Stack is Full Cannot Push");
	}else{
		stack->top++;
		stack->items[stack->top] = value;
		printf("\n%d is Pushed to the stack", value);
	}
}
int pop(struct Stack *stack){
	if(empty(stack)){
	printf("\nThe Stack is Empty There is Nothing to Pop");	
	}else{
		int value = stack->items[stack->top];
		stack->top--;
		printf("\n%d is Poped from the stack", value);
	}
}
int display(struct Stack *stack){
	if(empty(stack)){
		printf("\nNothing to Display");
	}else{
	
	printf("\nStack Contents:");
	for(int i=stack->top; i >= 0; i--){
		printf("\n%d", stack->items[i]);
	}
}
}
int main(){
	struct Stack stack;
	stack.top = -1;
	int value;
	int operation;
	
	do{
		printf("\n\nStack Menu:\n");
		printf("Press 1, to Push\n");
			printf("Press 2, to Pop\n");
				printf("Press 3, to Exit\n");
					printf("Enter choice of operation: ");
					scanf("%d", &operation);
				
				switch (operation){
					case 1:
						printf("\nEnter number to push:");
						scanf("%d", &value);
						push(&stack, value);
						display(&stack);
						break;
					case 2:
						pop(&stack);
						display(&stack);
						break;
					case 3:
						printf("Exiting program");
						break;
					default:
						printf("Invalid please press (1,2,3) only");
				}
	}while(operation != 3);
	return 0; 
}


























