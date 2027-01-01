
#include <stdio.h>

#define MAX 100

int main()
{
    char A[MAX];
    int n;

    printf("Enter number of array elements: ");
    scanf("%d", &n);

    if (n < 1 || n >= MAX)
    {
        printf("Invalid size!\n");
        return 1;
    }

    // Input array elements
    printf("\nEnter array elements (use 0 for empty nodes):\n");

    for (int i = 1; i <= n; i++)
    {
        printf("A[%d]: ", i);
        scanf(" %c", &A[i]);
    }

    // Display binary tree relationships
    printf("\nBinary Tree Representation:\n\n");

    for (int i = 1; i <= n; i++)
    {
        if (A[i] == '0')
            continue;

        printf("Node %c: ", A[i]);

        if (2 * i <= n && A[2 * i] != '0')
            printf("Left = %c, ", A[2 * i]);
        else
            printf("Left = NULL, ");

        if (2 * i + 1 <= n && A[2 * i + 1] != '0')
            printf("Right = %c", A[2 * i + 1]);
        else
            printf("Right = NULL");

        printf("\n");
    }

    return 0;
}

// Output:
// Enter number of array elements: 31

// Enter array elements (use 0 for empty nodes):
// A[1]: A
// A[2]: B
// A[3]: D
// A[4]: C
// A[5]: 0
// A[6]: E
// A[7]: J
// A[8]: G
// A[9]: F
// A[10]: 0
// A[11]: 0
// A[12]: 0
// A[13]: K
// A[14]: L
// A[15]: M
// A[16]: 0
// A[17]: 0
// A[18]: I
// A[19]: H
// A[20]: 0
// A[21]: 0
// A[22]: 0
// A[23]: 0
// A[24]: 0
// A[25]: 0
// A[26]: N
// A[27]: 0
// A[28]: P
// A[29]: O
// A[30]: 0
// A[31]: 0

// Binary Tree Representation:

// Node A: Left = B, Right = D
// Node B: Left = C, Right = NULL
// Node D: Left = E, Right = J
// Node C: Left = G, Right = F
// Node E: Left = NULL, Right = K
// Node J: Left = L, Right = M
// Node G: Left = NULL, Right = NULL
// Node F: Left = I, Right = H
// Node K: Left = N, Right = NULL
// Node L: Left = P, Right = O
// Node M: Left = NULL, Right = NULL
// Node I: Left = NULL, Right = NULL
// Node H: Left = NULL, Right = NULL
// Node N: Left = NULL, Right = NULL
// Node P: Left = NULL, Right = NULL
// Node O: Left = NULL, Right = NULL