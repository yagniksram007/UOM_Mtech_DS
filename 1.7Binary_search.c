// Binary Search is a searching algorithm that operates on a sorted or monotonic search space, repeatedly dividing it into halves to find a target value or optimal answer in logarithmic time O(log N).

// Conditions to Apply Binary Search:
// The input list must be sorted.
// Access to any element of the data structure should take constant time.

// Algorithm
// Divide the search space into two halves by finding the middle index "mid". 
// Compare the middle of the search space with the key. 
// If the key is found at middle, the process is terminated.
// If the key is not found at middle, choose which half will be used as the next search space.
// -> If the key is smaller than the middle, then the left side is used for next search.
// -> If the key is larger than the middle, then the right side is used for next search.
// This process is continued until the key is found or the total search space is exhausted.

#include <stdio.h>

int binarySearch(int arr[], int n, int x) {
    int low = 0;
    int high = n-1;
    while (low <= high) {
        int mid = low + (high - low) / 2;

        // Check if x is present at mid
        if (arr[mid] == x)
            return mid;

        // If x greater, ignore left half
        if (arr[mid] < x)
            low = mid + 1;

        // If x is smaller, ignore right half
        else
            high = mid - 1;
    }

    // If we reach here, then element was not present
    return -1;
}

int main() {
    int arr[] = { 2, 3, 4, 10, 40 };
    int x = 10;
    int n = sizeof(arr) / sizeof(arr[0]);
    int result = binarySearch(arr, n, x);
    if(result == -1) printf("Element is not present in array");
    else printf("Element is present at index %d",result);

}