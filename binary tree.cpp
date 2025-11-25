#include <stdio.h>
#include <stdlib.h>

// Binary Tree Node Structure
struct TreeNode {
    int data;
    struct TreeNode* left;
    struct TreeNode* right;
};

// Linked List Node Structure
struct ListNode {
    struct TreeNode* tree;
    struct ListNode* next;
};

// Function to create a new binary tree node
struct TreeNode* createTreeNode(int data) {
    struct TreeNode* newNode = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// Function to create a new linked list node
struct ListNode* createListNode(struct TreeNode* tree) {
    struct ListNode* newNode = (struct ListNode*)malloc(sizeof(struct ListNode));
    newNode->tree = tree;
    newNode->next = NULL;
    return newNode;
}

// Function to insert a new binary tree node into the linked list
void insertListNode(struct ListNode** head, struct TreeNode* tree) {
    struct ListNode* newNode = createListNode(tree);
    newNode->next = *head;
    *head = newNode;
}

// Function to print the binary tree in-order
void inorderTraversal(struct TreeNode* root) {
    if (root == NULL) return;

    inorderTraversal(root->left);
    printf("%d ", root->data);
    inorderTraversal(root->right);
}

int main() {
    struct ListNode* linkedList = NULL;

    // Create binary tree nodes
    struct TreeNode* root = createTreeNode(1);
    root->left = createTreeNode(2);
    root->right = createTreeNode(3);
    root->left->left = createTreeNode(4);
    root->left->right = createTreeNode(5);
    root->right->left = createTreeNode(6);
    root->right->right = createTreeNode(7);

    // Insert binary tree nodes into the linked list
    insertListNode(&linkedList, root);

    // Print the binary tree in-order
    printf("In-order traversal of the binary tree: ");
    inorderTraversal(linkedList->tree);
    printf("\n");

    // Free memory
    free(root);
    free(linkedList);

    return 0;
}


