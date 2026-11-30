#include <stdio.h>

// Function to find the maximum sum of a subarray of size k
int maxSubarraySum(int arr[], int n, int k) {
    // Edge case: k cannot be greater than array size or <= 0
    if (k > n || k <= 0) {
        return -1;
    }

    // Step 1: Compute the sum of the first window of size k
    int windowSum = 0;
    for (int i = 0; i < k; i++) {
        windowSum += arr[i];
    }

    int maxSum = windowSum;

    // Step 2: Slide the window from index k to n - 1
    for (int i = k; i < n; i++) {
        // Add the incoming element and subtract the outgoing element
        windowSum += arr[i] - arr[i - k];

        if (windowSum > maxSum) {
            maxSum = windowSum;
        }
    }

    return maxSum;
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

    // Input subarray size k
    printf("Enter the subarray size k: ");
    scanf("%d", &k);

    if (k > n || k <= 0) {
        printf("Invalid window size k.\n");
    } else {
        int result = maxSubarraySum(arr, n, k);
        printf("%d\n", result);
    }

    return 0;
}
