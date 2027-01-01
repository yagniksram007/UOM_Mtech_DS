
#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

// Insert an element
void enqueue(int value)
{
    if ((rear + 1) % MAX == front)
    {
        printf("Queue is Full!\n");
    }
    else
    {
        if (front == -1)
            front = 0;

        rear = (rear + 1) % MAX;
        queue[rear] = value;

        printf("%d inserted into the queue.\n", value);
    }
}

// Delete an element
void dequeue()
{
    if (front == -1)
    {
        printf("Queue is Empty!\n");
    }
    else
    {
        printf("Deleted element: %d\n", queue[front]);

        if (front == rear)
        {
            front = rear = -1;
        }
        else
        {
            front = (front + 1) % MAX;
        }
    }
}

// Display queue elements
void display()
{
    int i;

    if (front == -1)
    {
        printf("Queue is Empty!\n");
    }
    else
    {
        printf("Queue elements: ");

        i = front;

        while (1)
        {
            printf("%d ", queue[i]);

            if (i == rear)
                break;

            i = (i + 1) % MAX;
        }

        printf("\n");
    }
}

// Main function
int main()
{
    int choice, value;

    while (1)
    {
        printf("\n--- CIRCULAR QUEUE ---\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter element: ");
                scanf("%d", &value);
                enqueue(value);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}

// Output: 
// --- CIRCULAR QUEUE ---
// 1. Enqueue
// 2. Dequeue
// 3. Display
// 4. Exit

// Enter your choice: 1
// Enter element: 10
// 10 inserted into the queue.

// Enter your choice: 1
// Enter element: 20
// 20 inserted into the queue.

// Enter your choice: 1
// Enter element: 30
// 30 inserted into the queue.

// Enter your choice: 3
// Queue elements: 10 20 30

// Enter your choice: 2
// Deleted element: 10

// Enter your choice: 1
// Enter element: 40
// 40 inserted into the queue.

// Enter your choice: 3
// Queue elements: 20 30 40

// Important conditions to remember
// Condition	Meaning
// front == -1	Queue is empty
// (rear + 1) % MAX == front	Queue is full
// rear = (rear + 1) % MAX	Move rear circularly
// front = (front + 1) % MAX	Move front circularly
// front == rear during deletion	Only one element remains
// Key difference: Unlike a linear queue, a circular queue reuses the vacant positions at the beginning of the array after deletion.

// Time complexity: Enqueue – O(1), Dequeue – O(1), Display – O(n).