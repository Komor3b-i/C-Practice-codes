#include <stdio.h>
#include <stdlib.h>

typedef struct treenode{
	int x;
	struct treenode* leftptr;
	struct treenode* rightptr;
	
}TREE;

typedef TREE* TREENODEPTR;
TREENODEPTR root = NULL;

TREENODEPTR insert(TREENODEPTR root, int value){
	if(root==NULL){
		TREENODEPTR newNode=(TREENODEPTR)malloc(sizeof(TREE));
		newNode->x = value;
		newNode->leftptr = NULL;
		newNode->rightptr = NULL;
		return newNode;
	}
	if(value < root->x){
		root->leftptr = insert(root->leftptr, value);
	}else if (value > root->x){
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
	
	do{
		printf("Enter node:");
		scanf("%d", &value);
		if(value!=NULL){
			root = insert(root, value);
		}
	}while(value!=NULL);
	
	do{
		printf("Press 1, Preorder");
			printf("Press 2, Inorder");
				printf("Press 3, Postorder");
					printf("Press 4, Exit ");
						printf("Coice of operation: ");
						scanf("%d", &ans);
					switch(ans){
						case 1:
							printf("Pre-Order:");
							preorder(root);
							printf("\n");
							break;
							case 2:
							printf("In-Order:");
							inorder(root);
							printf("\n");
							break;
							case 3:
							printf("Post-Order:");
							postorder(root);
							printf("\n");
							break;
							case 4:
								exit(0);
							default:
								printf("Invalid");
							
					}
	}while(ans!=4);
	return 0;

}




