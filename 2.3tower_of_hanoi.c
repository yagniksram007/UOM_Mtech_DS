
#include <stdio.h>

void towerOfHanoi(int n, char source, char auxiliary, char destination)
{
    // Base case
    if (n == 1)
    {
        printf("Move disc 1 from %c to %c\n", source, destination);
        return;
    }

    // Move n-1 discs from source to auxiliary
    towerOfHanoi(n - 1, source, destination, auxiliary);

    // Move the largest disc to destination
    printf("Move disc %d from %c to %c\n", n, source, destination);

    // Move n-1 discs from auxiliary to destination
    towerOfHanoi(n - 1, auxiliary, source, destination);
}

int main()
{
    int n;

    printf("Enter the number of discs: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Please enter a positive number.\n");
        return 0;
    }

    printf("\nSteps to move discs from A to C:\n");
    towerOfHanoi(n, 'A', 'B', 'C');

    return 0;
}
