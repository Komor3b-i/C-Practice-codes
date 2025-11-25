#include <stdio.h>
#include <stdlib.h>

typedef struct treenode {
    int x;
    struct treenode* leftptr;
    struct treenode* rightptr;
} TREENODE;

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
		printf("Node already exist");
	}
	return root;
}
TREENODEPTR deleteNode(TREENODEPTR root, int target){
	if(root==NULL){
		return root;
	}
	if(target < root->x){
		root->leftptr = deleteNode(root->leftptr, target);
		
	}else if(target > root->x){
		root->rightptr = deleteNode(root->rightptr, target);
	}else {
		
		if(root->leftptr == NULL){
			TREENODEPTR temp = root->rightptr;
			return temp;
		}else if(root->rightptr ==NULL){
			TREENODEPTR temp = root->leftptr;
			return temp;
		}
		TREENODEPTR temp = root->rightptr;
		while(temp->leftptr !=NULL){
			temp = temp->leftptr;
		}
		root->x = temp->x;
		root->rightptr = deleteNode(root->rightptr, target);
			}
			return root;
}

void inorder(TREENODEPTR root){
	if(root!=NULL){
		inorder(root->leftptr);
		printf("%d ", root->x);
		inorder(root->rightptr);
	}
}

int findMin(TREENODEPTR root){
	while(root->leftptr!=NULL){
		root= root->leftptr;
	}
	return root->x;
}

int findMax(TREENODEPTR root){
	while(root->rightptr!=NULL){
		root= root->rightptr;
	}
	return root->x;
}
int getHeight(TREENODEPTR root){
	if(root==NULL){
		return 0;
	}else{
		int leftHeight =getHeight(root->leftptr);
		int rightHeight =getHeight(root->rightptr);
		
		if(leftHeight > rightHeight){
			return leftHeight +1;
			
		}else{
			return rightHeight +1;
		}
		
		
	}
}
int getSize(TREENODEPTR root){
	if(root==NULL){
		return 0;
	}
	return getSize(root->leftptr) + getSize(root->rightptr) + 1;
}

int main() {
    int value;
    int ans;

    printf("Binary Tree: Menu\n");

    do {
        printf("Choice of Operation:\n");
        printf("Press 1 to enter a node\n");
        printf("Press 2 to display in ascending order\n");
        printf("Press 3 to find the minimum number in a BST\n");
        printf("Press 4 to find the maximum number in a BST\n");
        printf("Press 5 to Delete a node\n");
        printf("Press 6 to Find the Height of the tree\n");
        printf("Press 7 to Find the Size of the tree\n");
        printf("Press 8 to Exit\n");

        printf("Your choice: ");
        scanf("%d", &ans);

        switch (ans) {
            case 1:
                printf("Enter a node: ");
                scanf("%d", &value);
                root = insert(root, value);
                break;
            case 2:
                printf("In-order: ");
                inorder(root);
                printf("\n");
                break;
            case 3:
                if (root == NULL) {
                    printf("Tree is empty.\n");
                } else {
                    int min = findMin(root);
                    printf("Minimum number: %d\n", min);
                }
                break;
            case 4:
                if (root == NULL) {
                    printf("Tree is empty.\n");
                } else {
                    int max = findMax(root);
                    printf("Maximum number: %d\n", max);
                }
                break;
            case 5:
  				  printf("Enter the node to delete: ");
  				  scanf("%d", &value);
 				 root = deleteNode(root, value);
 			   break;
            case 6:
                printf("Height of the tree: %d\n", getHeight(root));
                break;
            case 7:
                printf("Size of the tree: %d\n", getSize(root));
                break;
            case 8:
                exit(0);
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (ans != 8);

    return 0;
}

