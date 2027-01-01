
#include <stdio.h>

#define MAX 10

int tree[MAX][MAX];

void display(int n)
{
    printf("\nBinary Tree Representation:\n\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < (1 << i); j++)
        {
            printf("%d\t", tree[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    int levels;

    printf("Enter the number of levels: ");
    scanf("%d", &levels);

    if (levels < 1 || levels > MAX)
    {
        printf("Invalid number of levels!\n");
        return 1;
    }

    printf("\nEnter the node values level by level:\n");

    for (int i = 0; i < levels; i++)
    {
        for (int j = 0; j < (1 << i); j++)
        {
            printf("Enter node at level %d, position %d: ", i + 1, j + 1);
            scanf("%d", &tree[i][j]);
        }
    }

    display(levels);

    return 0;
}

// Output:
// Enter the number of levels: 3

// Enter the node values level by level:
// Enter node at level 1, position 1: 10
// Enter node at level 2, position 1: 20
// Enter node at level 2, position 2: 30
// Enter node at level 3, position 1: 40
// Enter node at level 3, position 2: 50
// Enter node at level 3, position 3: 60
// Enter node at level 3, position 4: 70

// Binary Tree Representation:

// 10
// 20      30
// 40      50      60      70