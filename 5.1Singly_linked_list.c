
#include <stdio.h>
#include <stdlib.h>

// Singly linked list node
struct Node
{
    char vertex;
    struct Node *next;
};

// Array of linked list heads
struct Node *graph[26];

// Create a new node
struct Node* createNode(char v)
{
    struct Node *newNode = malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    newNode->vertex = v;
    newNode->next = NULL;

    return newNode;
}

// Insert vertex into adjacency list
void insertEdge(int u, int v)
{
    struct Node *newNode = createNode('A' + v);

    newNode->next = graph[u];
    graph[u] = newNode;
}

int main()
{
    int n, e;
    char u, v;

    // Initialize graph
    for (int i = 0; i < 26; i++)
        graph[i] = NULL;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &e);

    if (n < 1 || n > 26 || e < 0)
    {
        printf("Invalid input!\n");
        return 1;
    }

    // Input edges
    printf("\nEnter edges (example: A B):\n");

    for (int i = 0; i < e; i++)
    {
        scanf(" %c %c", &u, &v);

        if (u < 'A' || u >= 'A' + n ||
            v < 'A' || v >= 'A' + n)
        {
            printf("Invalid vertex!\n");
            return 1;
        }

        // Undirected graph
        insertEdge(u - 'A', v - 'A');
        insertEdge(v - 'A', u - 'A');
    }

    // Display graph
    printf("\nGraph Representation:\n\n");

    for (int i = 0; i < n; i++)
    {
        printf("%c -> ", 'A' + i);

        struct Node *temp = graph[i];

        while (temp != NULL)
        {
            printf("%c -> ", temp->vertex);
            temp = temp->next;
        }

        printf("NULL\n");
    }

    return 0;
}

// Output:
// Enter number of vertices: 3
// Enter number of edges: 3

// Enter edges (example: A B):
// A B
// A C
// B C

// Graph Representation:

// A -> C -> B -> NULL
// B -> C -> A -> NULL
// C -> B -> A -> NULL