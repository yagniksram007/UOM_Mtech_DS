
#include <stdio.h>
#include <stdlib.h>

#ifdef _WIN32
#include <windows.h>
#define DELAY(ms) Sleep(ms)
#else
#include <unistd.h>
#define DELAY(ms) usleep((ms) * 1000)
#endif

#define MAX 10

int rods[3][MAX];
int top[3] = {-1, -1, -1};

void display(int n)
{
    system("cls"); // Clear terminal on Windows

#ifndef _WIN32
    system("clear");
#endif

    int width = 2 * n + 3;

    printf("\n              TOWER OF HANOI\n\n");

    for (int i = n - 1; i >= 0; i--)
    {
        for (int j = 0; j < 3; j++)
        {
            if (i <= top[j])
            {
                int disc = rods[j][i];
                int discWidth = 2 * disc - 1;
                int spaces = (width - discWidth) / 2;

                for (int k = 0; k < spaces; k++)
                    printf(" ");

                for (int k = 0; k < discWidth; k++)
                    printf("=");

                for (int k = 0; k < width - spaces - discWidth; k++)
                    printf(" ");
            }
            else
            {
                for (int k = 0; k < width / 2; k++)
                    printf(" ");

                printf("|");

                for (int k = 0; k < width - width / 2 - 1; k++)
                    printf(" ");
            }

            printf("   ");
        }

        printf("\n");
    }

    // Rod bases
    for (int j = 0; j < 3; j++)
    {
        for (int k = 0; k < width; k++)
            printf("-");
        printf("   ");
    }

    printf("\n");

    // Properly aligned rod names
    printf("%*s%*s%*s\n\n",
           width / 2 + 1, "A",
           width + 2, "B",
           width + 2, "C");
}

void moveDisc(int from, int to, int n)
{
    int disc = rods[from][top[from]--];

    rods[to][++top[to]] = disc;

    display(n);

    printf("Move disc %d from %c to %c\n",
           disc, 'A' + from, 'A' + to);

    DELAY(500);
}

void towerOfHanoi(int n, int from, int aux, int to, int total)
{
    if (n == 1)
    {
        moveDisc(from, to, total);
        return;
    }

    towerOfHanoi(n - 1, from, to, aux, total);

    moveDisc(from, to, total);

    towerOfHanoi(n - 1, aux, from, to, total);
}

int main()
{
    int n;

    printf("Enter number of discs (1-%d): ", MAX);
    scanf("%d", &n);

    if (n < 1 || n > MAX)
    {
        printf("Invalid number of discs!\n");
        return 1;
    }

    // Place all discs on rod A
    for (int i = n; i >= 1; i--)
        rods[0][++top[0]] = i;

    display(n);
    DELAY(1000);

    towerOfHanoi(n, 0, 1, 2, n);

    printf("\nAll discs successfully moved from A to C!\n");

    return 0;
}
