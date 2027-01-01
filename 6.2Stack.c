
#include <stdio.h>
#define MAX 5

int stack[MAX];
int top = -1;

// Push operation
void push(int value)
{
    if (top == MAX - 1)
    {
        printf("Stack Overflow!\n");
    }
    else
    {
        top++;
        stack[top] = value;
        printf("%d pushed into the stack.\n", value);
    }
}

// Pop operation
void pop()
{
    if (top == -1)
    {
        printf("Stack Underflow!\n");
    }
    else
    {
        printf("Popped element: %d\n", stack[top]);
        top--;
    }
}

// Peek operation
void peek()
{
    if (top == -1)
    {
        printf("Stack is Empty!\n");
    }
    else
    {
        printf("Top element: %d\n", stack[top]);
    }
}

// Display operation
void display()
{
    int i;

    if (top == -1)
    {
        printf("Stack is Empty!\n");
    }
    else
    {
        printf("Stack elements:\n");

        for (i = top; i >= 0; i--)
        {
            printf("%d\n", stack[i]);
        }
    }
}

// Main function
int main()
{
    int choice, value;

    while (1)
    {
        printf("\n--- STACK OPERATIONS ---\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter element: ");
                scanf("%d", &value);
                push(value);
                break;

            case 2:
                pop();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}

// Output:
// --- STACK OPERATIONS ---
// 1. Push
// 2. Pop
// 3. Peek
// 4. Display
// 5. Exit

// Enter your choice: 1
// Enter element: 10
// 10 pushed into the stack.

// Enter your choice: 1
// Enter element: 20
// 20 pushed into the stack.

// Enter your choice: 1
// Enter element: 30
// 30 pushed into the stack.

// Enter your choice: 4
// Stack elements:
// 30
// 20
// 10

// Enter your choice: 2
// Popped element: 30

// Enter your choice: 3
// Top element: 20


// mportant conditions to remember
// Condition	Meaning
// top == -1	Stack is empty
// top == MAX - 1	Stack is full
// top++	Insert element (Push)
// top--	Remove element (Pop)
// stack[top]	Access top element (Peek)
// Time Complexity
// Operation	Complexity
// Push	O(1)
// Pop	O(1)
// Peek	O(1)
// Display	O(n)