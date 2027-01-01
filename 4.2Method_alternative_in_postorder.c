
#include <stdio.h>
#include <stdlib.h>

#define MAX 26

// Structure of a tree node
struct Node
{
    char data;
    struct Node *left;
    struct Node *right;
};

char inorder[MAX], postorder[MAX];
int postIndex;

// Create a new node
struct Node* createNode(char value)
{
    struct Node *newNode = malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Search for root in inorder array
int search(char value, int start, int end)
{
    for (int i = start; i <= end; i++)
    {
        if (inorder[i] == value)
            return i;
    }

    return -1;
}

// Construct binary tree recursively
struct Node* buildTree(int start, int end)
{
    if (start > end)
        return NULL;

    // Last element in postorder is root
    char rootValue = postorder[postIndex--];

    struct Node *root = createNode(rootValue);

    // Find root position in inorder
    int position = search(rootValue, start, end);

    // Construct right subtree first
    root->right = buildTree(position + 1, end);

    // Construct left subtree
    root->left = buildTree(start, position - 1);

    return root;
}

// Display left and right children
void printChildren(struct Node *root)
{
    if (root == NULL)
        return;

    printf("Node %c: ", root->data);

    if (root->left != NULL)
        printf("Left = %c, ", root->left->data);
    else
        printf("Left = NULL, ");

    if (root->right != NULL)
        printf("Right = %c", root->right->data);
    else
        printf("Right = NULL");

    printf("\n");

    printChildren(root->left);
    printChildren(root->right);
}

// Inorder traversal
void printInorder(struct Node *root)
{
    if (root == NULL)
        return;

    printInorder(root->left);
    printf("%c ", root->data);
    printInorder(root->right);
}

// Preorder traversal
void printPreorder(struct Node *root)
{
    if (root == NULL)
        return;

    printf("%c ", root->data);
    printPreorder(root->left);
    printPreorder(root->right);
}

// Postorder traversal
void printPostorder(struct Node *root)
{
    if (root == NULL)
        return;

    printPostorder(root->left);
    printPostorder(root->right);
    printf("%c ", root->data);
}

int main()
{
    int n;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    if (n < 1 || n > MAX)
    {
        printf("Invalid number of nodes!\n");
        return 1;
    }

    printf("Enter Inorder traversal: ");
    for (int i = 0; i < n; i++)
        scanf(" %c", &inorder[i]);

    printf("Enter Postorder traversal: ");
    for (int i = 0; i < n; i++)
        scanf(" %c", &postorder[i]);

    // Start from last element of postorder
    postIndex = n - 1;

    // Construct original tree
    struct Node *root = buildTree(0, n - 1);

    // Display reconstructed tree
    printf("\nReconstructed Binary Tree:\n");
    printChildren(root);

    // Verify traversals
    printf("\nInorder: ");
    printInorder(root);

    printf("\nPreorder: ");
    printPreorder(root);

    printf("\nPostorder: ");
    printPostorder(root);

    printf("\n");

    return 0;
}

// Output:
// Enter number of nodes: 16
// Enter Inorder traversal: G C I F H B A E N K D P L O J M
// Enter Postorder traversal: G I H F C B N K E P O L M J D A 

// Reconstructed Binary Tree:
// Node A: Left = B, Right = D
// Node B: Left = C, Right = NULL
// Node C: Left = G, Right = F
// Node G: Left = NULL, Right = NULL
// Node F: Left = I, Right = H
// Node I: Left = NULL, Right = NULL
// Node H: Left = NULL, Right = NULL
// Node D: Left = E, Right = J
// Node E: Left = NULL, Right = K
// Node K: Left = N, Right = NULL
// Node N: Left = NULL, Right = NULL
// Node J: Left = L, Right = M
// Node L: Left = P, Right = O
// Node P: Left = NULL, Right = NULL
// Node O: Left = NULL, Right = NULL
// Node M: Left = NULL, Right = NULL

// Inorder: G C I F H B A E N K D P L O J M 
// Preorder: A B C G F I H D E K N J L P O M 
// Postorder: G I H F C B N K E P O L M J D A 