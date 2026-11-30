#include <stdio.h>

// Function to find and print the Next Greater Element for each element
void printNextGreaterElements(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        int nextGreater = -1;

        // Inner loop checks all elements to the right of arr[i]
        for (int j = i + 1; j < n; j++) {
            if (arr[j] > arr[i]) {
                nextGreater = arr[j];
                break; // Stop at the nearest greater element
            }
        }

        // Print in comma-separated fashion
        if (i == n - 1) {
            printf("%d\n", nextGreater);
        } else {
            printf("%d, ", nextGreater);
        }
    }
}

int main() {
    int n;

    // Input array size
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];

    // Input array elements
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Find and print next greater elements
    printNextGreaterElements(arr, n);

    return 0;
}
