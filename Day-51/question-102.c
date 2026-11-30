#include <stdio.h>

// Function to find the index of the ceil of x
int findCeil(int arr[], int n, int x) {
    int low = 0, high = n - 1;
    int ceilIndex = -1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] >= x) {
            ceilIndex = mid;  // Potential answer found
            high = mid - 1;   // Search left to find a smaller element or first occurrence
        } else {
            low = mid + 1;    // Element is smaller than x, search right
        }
    }
    return ceilIndex;
}

int main() {
    int n, x;

    // Input array size
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];

    // Input sorted array elements
    printf("Enter %d sorted elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Input x
    printf("Enter the value of x: ");
    scanf("%d", &x);

    // Find and print the index of the ceil
    int result = findCeil(arr, n, x);
    printf("%d\n", result);

    return 0;
}
