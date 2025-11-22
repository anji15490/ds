#include <stdio.h>
#include <stdlib.h>
struct Node
 {
    int data;
    struct Node* left;
    struct Node* right;
};
struct Node* createNode(int value)
 {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = newNode->right = NULL;
    return newNode;
}
struct Node* insert(struct Node* root, int value)
 {
    if (root == NULL) 
	{
        return createNode(value);
    }

    if (value < root->data)
	 {
        root->left = insert(root->left, value);
    } else {
        root->right = insert(root->right, value);
    }

    return root;
}
struct Node* findMin(struct Node* root)
 {
    while (root->left != NULL) 
	{
        root = root->left;
    }
    return root;
}
  delete(struct Node* root, int value)
 {
    if (root == NULL) 
	{
        return NULL;
    }

    if (value < root->data) 
	{
        root->left = delete(root->left, value);
    } else if (value > root->data)
	 {
        root->right = delete(root->right, value);
    } else 
	{
        if (root->left == NULL) 
		{
            struct Node* temp = root->right;
            free(root);
            return temp;
        } 
		else if (root->right == NULL) 
		{
            struct Node* temp = root->left;
            free(root);
            return temp;
        }
        struct Node* temp = findMin(root->right);
        root->data = temp->data;
        root->right = delete(root->right, temp->data);
    }

    return root;
}
void inorderTraversal(struct Node* root) 
{
    if (root == NULL) return;

    inorderTraversal(root->left);
    printf("%d ", root->data);
    inorderTraversal(root->right);
}

int main() 
{
    struct Node* root = NULL;
    
    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);

    printf("Inorder Traversal before deletion: ");
    inorderTraversal(root);
    printf("\n");

    root = delete(root, 30);

    printf("Inorder Traversal after deletion: ");
    inorderTraversal(root);
    printf("\n");

    return 0;
}

