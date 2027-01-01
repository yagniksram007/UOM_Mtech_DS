
#include <stdio.h>
#include <stdlib.h>

#define MAX 26

char matrix[MAX][MAX];
int parent[MAX] = {0};

struct Node
{
    char data;
    struct Node *left;
    struct Node *right;
};

// Create a new node
struct Node* createNode(char value)
{
    struct Node *newNode = malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Reconstruct binary tree
struct Node* buildTree(int index, int n)
{
    struct Node *root = createNode('A' + index);

    for (int j = 0; j < n; j++)
    {
        if (matrix[index][j] == 'L')
            root->left = buildTree(j, n);

        else if (matrix[index][j] == 'R')
            root->right = buildTree(j, n);
    }

    return root;
}

// Display left and right child relationships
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

int main()
{
    int n;
    struct Node *root;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    if (n < 1 || n > MAX)
    {
        printf("Invalid number of nodes!\n");
        return 1;
    }

    // Input adjacency matrix
    printf("\nEnter the %d x %d matrix:\n", n, n);
    printf("L = Left, R = Right, - = No connection\n\n");

    for (int i = 0; i < n; i++)
    {
        printf("Row %c: ", 'A' + i);

        for (int j = 0; j < n; j++)
        {
            scanf(" %c", &matrix[i][j]);

            if (matrix[i][j] != 'L' &&
                matrix[i][j] != 'R' &&
                matrix[i][j] != '-')
            {
                printf("Invalid matrix symbol!\n");
                return 1;
            }

            if (matrix[i][j] == 'L' || matrix[i][j] == 'R')
                parent[j]++;
        }
    }

    // Identify root
    int rootIndex = -1;
    int rootCount = 0;

    for (int i = 0; i < n; i++)
    {
        if (parent[i] == 0)
        {
            rootIndex = i;
            rootCount++;
        }
    }

    if (rootCount != 1)
    {
        printf("\nInvalid tree! Root is not unique.\n");
        return 1;
    }

    // Construct tree
    root = buildTree(rootIndex, n);

    // Display reconstructed tree
    printf("\nReconstructed Binary Tree:\n\n");
    printChildren(root);

    return 0;
}

// Output:
// Enter number of nodes: 16

// Enter the 16 x 16 matrix:
// L = Left, R = Right, - = No connection

// Row A: -  L  -  R  -  -  -  -  -  -  -  -  -  -  -  -
// Row B: -  -  L  -  -  -  -  -  -  -  -  -  -  -  -  -
// Row C: -  -  -  -  -  R  L  -  -  -  -  -  -  -  -  -
// Row D: -  -  -  -  L  -  -  -  -  R  -  -  -  -  -  -
// Row E: -  -  -  -  -  -  -  -  -  -  R  -  -  -  -  -
// Row F: -  -  -  -  -  -  -  R  L  -  -  -  -  -  -  -
// Row G: -  -  -  -  -  -  -  -  -  -  -  -  -  -  -  -
// Row H: -  -  -  -  -  -  -  -  -  -  -  -  -  -  -  -
// Row I: -  -  -  -  -  -  -  -  -  -  -  -  -  -  -  -
// Row J: -  -  -  -  -  -  -  -  -  -  -  L  R  -  -  -
// Row K: -  -  -  -  -  -  -  -  -  -  -  -  -  L  -  -
// Row L: -  -  -  -  -  -  -  -  -  -  -  -  -  -  R  L
// Row M: -  -  -  -  -  -  -  -  -  -  -  -  -  -  -  -
// Row N: -  -  -  -  -  -  -  -  -  -  -  -  -  -  -  -
// Row O: -  -  -  -  -  -  -  -  -  -  -  -  -  -  -  -
// Row P: -  -  -  -  -  -  -  -  -  -  -  -  -  -  -  -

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
