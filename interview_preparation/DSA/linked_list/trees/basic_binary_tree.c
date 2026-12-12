#include <stdio.h>
#include <stdlib.h>

#define SIZE      100

struct Node
{
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node *createNode(int data)
{
    struct Node *newNode = malloc(sizeof(struct Node));
    if (newNode == NULL)
    {
        printf("Memory allocation failed\n");
        return NULL;
    }

    newNode->data   = data;
    newNode->left   = NULL;
    newNode->right  = NULL;

    return newNode;
}

// Method : 1   Tree traversal
void preorder(struct Node *root)
{
    if (root == NULL)
        return;

    printf("%d ", root->data);  // print at fisrt
    preorder(root->left);
    preorder(root->right);
}

// method : 2 Tree traversal
void inorder(struct Node *root)
{
    if (root == NULL)
        return;

    inorder(root->left);
    printf("%d ", root->data);   // print at middle
    inorder(root->right);
}


// Method : 3  Tree traversal
void postorder(struct Node *root)
{
    if (root == NULL)
        return;

    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);    // print at end
}

// Method : 4  Tree traversal
void levelOrder(struct Node *root)
{
    if (root == NULL)
        return;

    struct Node *queue[SIZE];

    int front = 0;
    int rear  = 0;

    // Insert root
    queue[rear++] = root;

    while (front < rear)
    {
        // Remove node from queue
        struct Node *temp = queue[front++];

        // Print node data
        printf("%d ", temp->data);

        // Insert left child
        if (temp->left != NULL)
            queue[rear++] = temp->left;

        // Insert right child
        if (temp->right != NULL)
            queue[rear++] = temp->right;
    }
}

int main()
{
    struct Node *root = createNode(10);

    root->left   = createNode(20);
    root->right  = createNode(30);

    root->left->left  = createNode(40);
    root->left->right = createNode(50);

    printf("Inorder traversal method\n\n");
    preorder(root);
    
    printf("preorder traversal method\n\n");
    inorder(root);
    
    printf("postorder traversal method\n\n");
    postorder(root);
    
    printf("levelorder traversal method\n\n");
    levelorder(root);

    return 0;

}

