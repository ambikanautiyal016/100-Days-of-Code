#include <stdio.h>
#include <stdlib.h>

// Comparator function for qsort (ascending order)
int compare(const void *a, const void *b) {
    int intA = *(const int *)a;
    int intB = *(const int *)b;
    
    if (intA < intB) return -1;
    if (intA > intB) return 1;
    return 0;
}

// Function to find the kth smallest element (1-based k)
int findKthSmallest(int arr[], int n, int k) {
    // Sort the array in ascending order
    qsort(arr, n, sizeof(int), compare);
    
    // Return the element at index (k - 1)
    return arr[k - 1];
}

int main() {
    int n, k;

    // Input array size
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];

    // Input array elements
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Input k
    printf("Enter the value of k: ");
    scanf("%d", &k);

    // Validate k and print the result
    if (k < 1 || k > n) {
        printf("Invalid value of k.\n");
    } else {
        int result = findKthSmallest(arr, n, k);
        printf("%d\n", result);
    }

    return 0;
}
