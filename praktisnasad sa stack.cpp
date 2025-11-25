#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 5

struct Stack{
	int items[MAX_SIZE];
	int top;
};

int empty(struct Stack *stack){
	return stack->top == -1;
}
int full(struct Stack *stack){
	return stack->top == MAX_SIZE -1;
}
void push(struct Stack *stack, int value){
	if(full(stack)){
		printf("\nThe stack is full");
	}else{
		stack->top++;
		stack->items[stack->top] = value;
		printf("\n%d push to the stack", value);	
	}
}

int pop(struct Stack *stack){
	if(empty(stack)){
		printf("\nThe stack is empty");
	}else{
		int value = stack->items[stack->top];
		stack->top--;
		printf("\n%d pop from the stack", value);
	}
}
int display(struct Stack *stack){
	if(empty(stack)){
		printf("\nNoting to Display");
	}else{
	
	printf("\nStack contents:");
	for(int i = stack->top; i >= 0; i--){
		printf("\n%d", stack->items[i]);
	}
}
	printf("\n");
}
int  main(){
	struct Stack stack;
	stack.top = - 1;
	int value;
	int ans;
	
	do{
		printf("\n\nStack Menu:\n");
		printf("Press 1, to push\n");
		printf("Press 2, to pop\n");
		printf("Press 3, to exit\n");
		printf("Enter operation of choice:");
		scanf("%d", &ans);
		
		switch(ans){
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
				printf("Invalid, Please choose (1,2,3) only");
		}
		
	}while(ans != 3);
	return 0;
}






















