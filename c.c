// C program to demonstrate postorder traversal of a binary tree
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};

// Create a new node
struct Node* createNode(int data)
{
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed!");
        exit(1);
    }

    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Postorder Traversal
void postorderTraversal(struct Node *root)
{
    if (root != NULL)
    {
        postorderTraversal(root->left);
        postorderTraversal(root->right);
        printf("%d ", root->data);
    }
}
//display binary tree
void displayTree(struct Node *root, int space)
{
    if (root != NULL)
    {
        space += 10;
        displayTree(root->right, space);
        printf("\n");
        for (int i = 10; i < space; i++)
        {
            printf(" ");
        }
        printf("%d", root->data);
        displayTree(root->left, space);
    }
}

int main()
{
    struct Node *root = createNode(1);

    root->left = createNode(2);
    root->right = createNode(3);

    root->left->left = createNode(4);
    root->left->right = createNode(5);

    root->right->left = createNode(6);
    root->right->right = createNode(7);

    root->right->right->left = createNode(8);
    root->right->right->right = createNode(9);

    printf("Binary Tree:\n");
    displayTree(root, 0);
    
    printf("Postorder Traversal: ");
    postorderTraversal(root);

    
    printf("\n");

    return 0;
}
