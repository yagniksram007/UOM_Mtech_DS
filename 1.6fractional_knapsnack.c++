#include <stdio.h>
#include <stdlib.h>

// Function to compare two items based on value-to-weight ratio
int compare(const void *a, const void *b)
{
    const float *itemA = (const float *)a;
    const float *itemB = (const float *)b;

    float ratioA = itemA[0] / itemA[1];
    float ratioB = itemB[0] / itemB[1];

    if (ratioA < ratioB)
        return 1;
    if (ratioA > ratioB)
        return -1;

    return 0;
}

float fractionalKnapsack(float val[], float wt[], int capacity, int n)
{
    // Create an array to store value and weight
    float items[n][2];

    for (int i = 0; i < n; i++)
    {
        items[i][0] = val[i];
        items[i][1] = wt[i];
    }

    // Sort items based on value-to-weight ratio
    qsort(items, n, sizeof(items[0]), compare);

    float res = 0.0;
    float currentCapacity = capacity;

    // Process items in sorted order
    for (int i = 0; i < n; i++)
    {
        // Take the complete item
        if (items[i][1] <= currentCapacity)
        {
            res += items[i][0];
            currentCapacity -= items[i][1];
        }
        // Take a fraction of the item
        else
        {
            res += (items[i][0] / items[i][1]) * currentCapacity;
            // Knapsack is full
            break;
        }
    }

    return res;
}

int main()
{
    float val[] = {60, 100, 120};
    float wt[] = {10, 20, 30};
    int capacity = 50;

    int n = sizeof(val) / sizeof(val[0]);

    printf("%.2f", fractionalKnapsack(val, wt, capacity, n));

    return 0;
}