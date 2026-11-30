#include <stdio.h>

// Function to print the first negative integer in each subarray of size k
void printFirstNegativeInWindow(int arr[], int n, int k) {
    if (k > n || k <= 0) {
        printf("Invalid window size k.\n");
        return;
    }

    // Queue to store indices of negative numbers in the current window
    int queue[n];
    int front = 0, rear = -1;

    for (int i = 0; i < n; i++) {
        // 1. Remove indices that are out of the current window (left side)
        if (front <= rear && queue[front] <= i - k) {
            front++;
        }

        // 2. If the current element is negative, add its index to the queue
        if (arr[i] < 0) {
            queue[++rear] = i;
        }

        // 3. Once the first window of size k is formed, print the answer
        if (i >= k - 1) {
            int result = (front <= rear) ? arr[queue[front]] : 0;

            if (i == n - 1) {
                printf("%d\n", result);
            } else {
                printf("%d ", result);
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

    // Find and print first negative integer for each window
    printFirstNegativeInWindow(arr, n, k);

    return 0;
}
