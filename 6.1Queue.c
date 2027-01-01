
#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;

// Insert element
void enqueue()
{
    int value;

    if (rear == MAX - 1)
    {
        printf("\nQueue Overflow!\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &value);

    if (front == -1)
        front = 0;

    rear++;
    queue[rear] = value;

    printf("%d inserted successfully.\n", value);
}

// Delete element
void dequeue()
{
    if (front == -1 || front > rear)
    {
        printf("\nQueue Underflow!\n");
        return;
    }

    printf("Deleted element: %d\n", queue[front]);

    front++;

    if (front > rear)
    {
        front = -1;
        rear = -1;
    }
}

// Display queue
void display()
{
    if (front == -1)
    {
        printf("\nQueue is empty!\n");
        return;
    }

    printf("\nQueue elements: ");

    for (int i = front; i <= rear; i++)
        printf("%d ", queue[i]);

    printf("\n");
}

// Peek operation
void peek()
{
    if (front == -1)
    {
        printf("\nQueue is empty!\n");
        return;
    }

    printf("\nFront element: %d\n", queue[front]);
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n===== QUEUE MENU =====\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Peek\n");
        printf("5. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                enqueue();
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                peek();
                break;

            case 5:
                printf("Exiting Queue Program.\n");
                exit(0);

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}

// Output:
// ===== QUEUE MENU =====
// 1. Enqueue
// 2. Dequeue
// 3. Display
// 4. Peek
// 5. Exit

// Enter your choice: 1
// Enter element: 10
// 10 inserted successfully.

// Enter your choice: 1
// Enter element: 20
// 20 inserted successfully.

// Enter your choice: 1
// Enter element: 30
// 30 inserted successfully.

// Enter your choice: 3

// Queue elements: 10 20 30

// Enter your choice: 2
// Deleted element: 10

// Enter your choice: 3

// Queue elements: 20 30

// Enter your choice: 4
// Front element: 20


// Important points for exams
// Operation	Time complexity
// Enqueue	O(1)
// Dequeue	O(1)
// Peek	O(1)
// Display	O(n)
// Remember these conditions:
// - Queue Overflow: rear == MAX - 1
// - Queue Underflow: front == -1
// - Initial condition: front = rear = -1
// Note: This is a Linear Queue. After deleting elements, unused spaces at the beginning cannot be reused until the queue becomes empty. A CIRCULAR QUEUE solves this limitation.