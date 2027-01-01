
#include <stdio.h>

#define MAX 20

int main()
{
    int n;
    char tree[MAX][MAX];

    printf("Enter number of nodes: ");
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

    printf("\nEnter left and right children of each node.\n");
    printf("Enter 0 if child does not exist.\n");

    for (int i = 0; i < n; i++)
    {
        int left, right;

        printf("\nNode %d:\n", i + 1);

        printf("Left child: ");
        scanf("%d", &left);

        printf("Right child: ");
        scanf("%d", &right);

        if (left != 0)
            tree[i][left - 1] = 'L';

        if (right != 0)
            tree[i][right - 1] = 'R';
    }

    // Display adjacency matrix
    printf("\nBinary Tree Matrix:\n\n");

    printf("    ");
    for (int i = 0; i < n; i++)
        printf("%3d", i + 1);

    printf("\n");

    for (int i = 0; i < n; i++)
    {
        printf("%3d ", i + 1);

        for (int j = 0; j < n; j++)
            printf("%3c", tree[i][j]);

        printf("\n");
    }

    return 0;
}

// Output:
// Enter number of nodes: 7

// Enter left and right children of each node.
// Enter 0 if child does not exist.

// Node 1:
// Left child: 2
// Right child: 3

// Node 2:
// Left child: 4
// Right child: 5

// Node 3:
// Left child: 6
// Right child: 7

// Node 4:
// Left child: 0
// Right child: 0

// Node 5:
// Left child: 0
// Right child: 0

// Node 6:
// Left child: 0
// Right child: 0

// Node 7:
// Left child: 0
// Right child: 0

// Binary Tree Matrix:

//       1  2  3  4  5  6  7
//   1   -  L  R  -  -  -  -
//   2   -  -  -  L  R  -  -
//   3   -  -  -  -  -  L  R
//   4   -  -  -  -  -  -  -
//   5   -  -  -  -  -  -  -
//   6   -  -  -  -  -  -  -
//   7   -  -  -  -  -  -  -