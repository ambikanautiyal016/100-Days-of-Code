#include <stdio.h>

// Function to find the maximum subarray sum using Kadane's Algorithm
int maxSubarraySum(int arr[], int n) {
    // Initialize both maxSoFar and currentMax with the first element
    // This naturally handles arrays where all elements are negative
    int maxSoFar = arr[0];
    int currentMax = arr[0];

    for (int i = 1; i < n; i++) {
        // Decide whether to extend the existing subarray or start a new one at arr[i]
        if (currentMax + arr[i] > arr[i]) {
            currentMax = currentMax + arr[i];
        } else {
            currentMax = arr[i];
        }

        // Update the global maximum if the current subarray sum is greater
        if (currentMax > maxSoFar) {
            maxSoFar = currentMax;
        }
    }

    return maxSoFar;
}

int main() {
    int n;

    // Input array size
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Array size must be positive.\n");
        return 0;
    }

    int arr[n];

    // Input array elements
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Find and print the maximum subarray sum
    int result = maxSubarraySum(arr, n);
    printf("%d\n", result);

    return 0;
}
