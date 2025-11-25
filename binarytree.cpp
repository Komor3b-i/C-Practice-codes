#include <stdio.h>
#include <stdlib.h>

typedef struct treenode{
	int x;
	struct treenode *leftptr;
	struct treenode *rightptr;
}TREENODE;

typedef TREENODE* TREENODEPTR;

TREENODEPTR root = NULL;

TREENODEPTR insert(TREENODEPTR root, int value){
	if(root==NULL){
		TREENODEPTR newNode = (TREENODEPTR)malloc(sizeof(TREENODE));
		newNode->x = value;
		newNode->leftptr = NULL;
		newNode->rightptr = NULL;
		return newNode;
	}
	if(value < root->x){
		root->leftptr = insert(root->leftptr, value);
	}else if(value > root->x){
		root->rightptr = insert(root->rightptr, value);
	}else{
		printf("Node already exist\n");
	}
	return root;
}
void preorder(TREENODEPTR root){
	if(root!=NULL){
		printf("%d ", root->x);
		preorder(root->leftptr);
		preorder(root->rightptr);  
	}
}
void inorder(TREENODEPTR root){
	if(root!=NULL){
		inorder(root->leftptr);
		printf("%d ", root->x);
		inorder(root->rightptr);
	}
}
void postorder(TREENODEPTR root){
	if(root!=NULL){
		postorder(root->leftptr);
		postorder(root->rightptr);
		printf("%d ", root->x);		
	}
}

int main(){
	int value;
	int ans;
	
	printf("BINARY SEARCH TREE MENU:\n");
	
	do{
		printf("\npress 1, to insert integer\n");
		printf("press 2, for Pre-Order\n");
		printf("press 3, for In-Order\n");
		printf("press 4, for Post-Order\n");
		printf("press 5, to Exit\n");
		printf("Choice of Operation:");
		scanf("%d", &ans);
		
		switch(ans){
			case 1:
				do{
				
				printf("Enter integers(press 0 to stop):");
				scanf("%d", &value);
				if(value!=0){
					root=insert(root,value);
				}		
		}while(value != 0);
		break;
			case 2:
				printf("Pre-Order: ");
				preorder(root);
				break;
			case 3:
				printf("In-Order: ");
				inorder(root);
				break;
			case 4:
				printf("Post-Order: ");
				postorder(root);
				break;
			case 5:
				exit(0);
			default :
				printf("Invalid");
	
	}	
}while(ans!=5);
return 0;
}





















