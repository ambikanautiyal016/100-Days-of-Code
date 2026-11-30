#include <stdio.h>

// Function to find the missing number in the range [0, n]
int findMissingNumber(int arr[], int n) {
    // Expected sum of all integers from 0 to n
    // Using long long prevents integer overflow for large values of n
    long long expectedSum = (long long)n * (n + 1) / 2;
    long long actualSum = 0;

    // Calculate the sum of elements present in the array
    for (int i = 0; i < n; i++) {
        actualSum += arr[i];
    }

    // The difference gives the missing number
    return (int)(expectedSum - actualSum);
}

int main() {
    int n;

    // Input array size
    printf("Enter the size of the array (n): ");
    scanf("%d", &n);

    int arr[n];

    // Input n integers from the range [0, n]
    printf("Enter %d integers between 0 and %d: ", n, n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Find and print the missing number
    int missing = findMissingNumber(arr, n);
    printf("%d\n", missing);

    return 0;
}
