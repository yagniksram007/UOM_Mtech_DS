
#include <stdio.h>

#define MAX 26

char tree[MAX][MAX];
int visited[MAX] = {0};

// Find left child
int leftChild(int node, int n)
{
    for (int i = 0; i < n; i++)
    {
        if (tree[node][i] == 'L')
            return i;
    }
    return -1;
}

// Find right child
int rightChild(int node, int n)
{
    for (int i = 0; i < n; i++)
    {
        if (tree[node][i] == 'R')
            return i;
    }
    return -1;
}

// Inorder: Left, Root, Right
void inorder(int node, int n)
{
    if (node == -1)
        return;

    inorder(leftChild(node, n), n);
    printf("%c ", 'A' + node);
    inorder(rightChild(node, n), n);
}

// Preorder: Root, Left, Right
void preorder(int node, int n)
{
    if (node == -1)
        return;

    printf("%c ", 'A' + node);
    preorder(leftChild(node, n), n);
    preorder(rightChild(node, n), n);
}

// Postorder: Left, Right, Root
void postorder(int node, int n)
{
    if (node == -1)
        return;

    postorder(leftChild(node, n), n);
    postorder(rightChild(node, n), n);
    printf("%c ", 'A' + node);
}

// Inverse Inorder: Right, Root, Left
void inverseInorder(int node, int n)
{
    if (node == -1)
        return;

    inverseInorder(rightChild(node, n), n);
    printf("%c ", 'A' + node);
    inverseInorder(leftChild(node, n), n);
}

// Inverse Preorder: Root, Right, Left
void inversePreorder(int node, int n)
{
    if (node == -1)
        return;

    printf("%c ", 'A' + node);
    inversePreorder(rightChild(node, n), n);
    inversePreorder(leftChild(node, n), n);
}

// Inverse Postorder: Right, Left, Root
void inversePostorder(int node, int n)
{
    if (node == -1)
        return;

    inversePostorder(rightChild(node, n), n);
    inversePostorder(leftChild(node, n), n);
    printf("%c ", 'A' + node);
}

int main()
{
    int n;
    char left, right;

    printf("Enter number of nodes (1-26): ");
    scanf("%d", &n);

    if (n < 1 || n > MAX)
    {
        printf("Invalid number of nodes!\n");
        return 1;
    }

    // Initialize matrix
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            tree[i][j] = '-';
    }

    // Input tree
    printf("\nEnter left and right children using A-Z.\n");
    printf("Enter - if child does not exist.\n");

    for (int i = 0; i < n; i++)
    {
        printf("\nNode %c:\n", 'A' + i);

        printf("Left child: ");
        scanf(" %c", &left);

        printf("Right child: ");
        scanf(" %c", &right);

        if (left >= 'A' && left < 'A' + n)
            tree[i][left - 'A'] = 'L';

        if (right >= 'A' && right < 'A' + n)
            tree[i][right - 'A'] = 'R';
    }

    // Display matrix
    printf("\nBinary Tree Matrix:\n\n");

    printf("    ");
    for (int i = 0; i < n; i++)
        printf("%3c", 'A' + i);

    printf("\n");

    for (int i = 0; i < n; i++)
    {
        printf("%3c ", 'A' + i);

        for (int j = 0; j < n; j++)
            printf("%3c", tree[i][j]);

        printf("\n");
    }

    // Perform traversals
    printf("\n--- TREE TRAVERSALS ---\n");

    printf("\nInorder: ");
    inorder(0, n);

    printf("\nPreorder: ");
    preorder(0, n);

    printf("\nPostorder: ");
    postorder(0, n);

    printf("\nInverse Inorder: ");
    inverseInorder(0, n);

    printf("\nInverse Preorder: ");
    inversePreorder(0, n);

    printf("\nInverse Postorder: ");
    inversePostorder(0, n);

    printf("\n");

    return 0;
}

// Output:
// Enter number of nodes (1-26): 16

// Enter left and right children using A-Z.
// Enter - if child does not exist.

// Node A:
// Left child: B
// Right child: D

// Node B:
// Left child: C
// Right child: 0

// Node C:
// Left child: G
// Right child: F

// Node D:
// Left child: E
// Right child: J

// Node E:
// Left child: 0
// Right child: K

// Node F:
// Left child: I
// Right child: H

// Node G:
// Left child: 0
// Right child: 0

// Node H:
// Left child: 0
// Right child: 0

// Node I:
// Left child: 0
// Right child: 0

// Node J:
// Left child: L
// Right child: M

// Node K:
// Left child: N
// Right child: 0

// Node L:
// Left child: O
// Right child: P

// Node M:
// Left child: 0
// Right child: 0

// Node N:
// Left child: 0
// Right child: 0

// Node O:
// Left child: 0
// Right child: 0

// Node P:
// Left child: 0
// Right child: 0

// Binary Tree Matrix:

//       A  B  C  D  E  F  G  H  I  J  K  L  M  N  O  P
//   A   -  L  -  R  -  -  -  -  -  -  -  -  -  -  -  -
//   B   -  -  L  -  -  -  -  -  -  -  -  -  -  -  -  -
//   C   -  -  -  -  -  R  L  -  -  -  -  -  -  -  -  -
//   D   -  -  -  -  L  -  -  -  -  R  -  -  -  -  -  -
//   E   -  -  -  -  -  -  -  -  -  -  R  -  -  -  -  -
//   F   -  -  -  -  -  -  -  R  L  -  -  -  -  -  -  -
//   G   -  -  -  -  -  -  -  -  -  -  -  -  -  -  -  -
//   H   -  -  -  -  -  -  -  -  -  -  -  -  -  -  -  -
//   I   -  -  -  -  -  -  -  -  -  -  -  -  -  -  -  -
//   J   -  -  -  -  -  -  -  -  -  -  -  L  R  -  -  -
//   K   -  -  -  -  -  -  -  -  -  -  -  -  -  L  -  -
//   L   -  -  -  -  -  -  -  -  -  -  -  -  -  -  L  R
//   M   -  -  -  -  -  -  -  -  -  -  -  -  -  -  -  -
//   N   -  -  -  -  -  -  -  -  -  -  -  -  -  -  -  -
//   O   -  -  -  -  -  -  -  -  -  -  -  -  -  -  -  -
//   P   -  -  -  -  -  -  -  -  -  -  -  -  -  -  -  -

// --- TREE TRAVERSALS ---

// Inorder: G C I F H B A E N K D O L P J M 
// Preorder: A B C G F I H D E K N J L O P M 
// Postorder: G I H F C B N K E O P L M J D A 
// Inverse Inorder: M J P L O D K N E A B H F I C G 
// Inverse Preorder: A D J M L P O E K N B C F H I G 
// Inverse Postorder: M P O L J N K E D H I F G C B A 
