#include <stdio.h>

// Function to find and print the Previous Greater Element for each element
void printPreviousGreaterElements(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        int prevGreater = -1;

        // Inner loop scans backward from i - 1 down to 0
        for (int j = i - 1; j >= 0; j--) {
            if (arr[j] > arr[i]) {
                prevGreater = arr[j];
                break; // Stop at the nearest greater element on the left
            }
        }

        // Print in comma-separated fashion
        if (i == n - 1) {
            printf("%d\n", prevGreater);
        } else {
            printf("%d, ", prevGreater);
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

    // Find and print previous greater elements
    printPreviousGreaterElements(arr, n);

    return 0;
}
