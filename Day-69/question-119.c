#include <stdio.h>
#include <stdbool.h>

// Function to find the repeated element in one single iteration
int findRepeatedElement(int arr[], int n) {
    // Boolean array to track seen elements (assuming values are between 0 and n-1)
    bool seen[n];
    for (int i = 0; i < n; i++) {
        seen[i] = false;
    }

    // Single pass through the array
    for (int i = 0; i < n; i++) {
        if (seen[arr[i]]) {
            return arr[i]; // Repeated element found immediately
        }
        seen[arr[i]] = true;
    }

    return -1; // No duplicate found
}

int main() {
    int n;

    // Input array size
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];

    // Input array elements
    printf("Enter %d integers (values from 1 to %d): ", n, n - 1);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Find and print the repeated element
    int duplicate = findRepeatedElement(arr, n);
    printf("%d\n", duplicate);

    return 0;
}
