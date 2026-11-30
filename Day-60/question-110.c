#include <stdio.h>

// Function to print the maximum element in each subarray of size k
void printSlidingWindowMax(int arr[], int n, int k) {
    if (k > n || k <= 0) {
        printf("Invalid window size k.\n");
        return;
    }

    // Array to act as a deque storing indices of useful elements
    int deque[n];
    int front = 0, rear = -1;

    for (int i = 0; i < n; i++) {
        // 1. Remove indices that are out of the current window (left side)
        if (front <= rear && deque[front] <= i - k) {
            front++;
        }

        // 2. Remove indices of elements smaller than the current element arr[i]
        // since they will never be the maximum in this or future windows
        while (front <= rear && arr[deque[rear]] <= arr[i]) {
            rear--;
        }

        // 3. Add current element's index at the back of the deque
        deque[++rear] = i;

        // 4. Print the maximum element once the first window of size k is reached
        if (i >= k - 1) {
            if (i == n - 1) {
                printf("%d\n", arr[deque[front]]);
            } else {
                printf("%d ", arr[deque[front]]);
            }
        }
    }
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

    // Input window size k
    printf("Enter the subarray size k: ");
    scanf("%d", &k);

    // Find and print maximums for each window
    printSlidingWindowMax(arr, n, k);

    return 0;
}
