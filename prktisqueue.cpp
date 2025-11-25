#include <stdio.h>
#include <stdlib.h>

struct node {
	int value;
	struct node* next;
};
typedef struct node node;
node *front = NULL;
node *back = NULL;

void enqueue(int value){
	node *newNode = (node*)malloc(sizeof(node));
	newNode->value = value;
	newNode->next = NULL;
	
	if(back==NULL){
		front = back = newNode;
	}else{
		back->next = newNode;
		back=newNode;
	}
	printf("Enqueued :%d\n",value);
}
int dequeue(){
	if(front==NULL){
		printf("Queue is Empty");
		return -1;
	}
	node *temp = front;
	int value = temp->value;
	front = temp->next;
	if(front==NULL){
		back=NULL;
	}
	return value;
}
int display(){
	if(front==NULL){
		printf("Queue is Empty");
	}
	node *current = front;
	while(current != NULL){
		printf("%d ", current->value);
		current = current->next;
	}
	printf("\n");
	}
	
	int main(){
		int ans , value;
		do{
			printf("\nQueue Menu:\n");
			printf("Press 1, Enqueue\n");
			printf("Press 2, Dequeue\n");
			printf("Press 3, Display\n");
			printf("Press 4, Exit\n");
			printf("Choice of Operation:");
			scanf("%d", &ans);
		
		switch(ans){
			case 1:
				printf("Enter number to enqueu:");
				scanf("%d", &value);
				enqueue(value);
				break;
			case 2:
				value = dequeue();
				if(value != -1){
					printf("Dequeue : %d", value);
				}
				break;
			case 3:
				display();
				break;
			case 4:
				exit(0);
			default:
				printf("Invalid");			
		}
	}while(ans!=4);
	return 0;
	}
	
	
	
	
	
	
	
	
	
	
	
	
	
	
