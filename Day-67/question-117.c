#include <stdio.h>

// Function to merge two sorted arrays into a single sorted array
void mergeSortedArrays(int arr1[], int m, int arr2[], int n, int merged[]) {
    int i = 0; // Pointer for arr1
    int j = 0; // Pointer for arr2
    int k = 0; // Pointer for merged array

    // Compare elements from both arrays and copy the smaller one
    while (i < m && j < n) {
        if (arr1[i] <= arr2[j]) {
            merged[k++] = arr1[i++];
        } else {
            merged[k++] = arr2[j++];
        }
    }

    // Copy any remaining elements from arr1
    while (i < m) {
        merged[k++] = arr1[i++];
    }

    // Copy any remaining elements from arr2
    while (j < n) {
        merged[k++] = arr2[j++];
    }
}

int main() {
    int m, n;

    // Input size and elements of the first sorted array
    printf("Enter the size of the first array (m): ");
    scanf("%d", &m);
    int arr1[m];

    printf("Enter %d sorted elements for the first array: ", m);
    for (int i = 0; i < m; i++) {
        scanf("%d", &arr1[i]);
    }

    // Input size and elements of the second sorted array
    printf("Enter the size of the second array (n): ");
    scanf("%d", &n);
    int arr2[n];

    printf("Enter %d sorted elements for the second array: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr2[i]);
    }

    // Array to hold the merged result
    int merged[m + n];

    // Merge the arrays
    mergeSortedArrays(arr1, m, arr2, n, merged);

    // Print the merged sorted array
    for (int i = 0; i < m + n; i++) {
        if (i == m + n - 1) {
            printf("%d\n", merged[i]);
        } else {
            printf("%d ", merged[i]);
        }
    }

    return 0;
}
