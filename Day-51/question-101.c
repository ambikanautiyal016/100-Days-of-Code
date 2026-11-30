#include <stdio.h>

// Function to find the first occurrence of target
int findFirst(int nums[], int n, int target) {
    int low = 0, high = n - 1;
    int first = -1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (nums[mid] == target) {
            first = mid;      // Record the index
            high = mid - 1;   // Keep searching on the left side
        } else if (nums[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return first;
}

// Function to find the last occurrence of target
int findLast(int nums[], int n, int target) {
    int low = 0, high = n - 1;
    int last = -1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (nums[mid] == target) {
            last = mid;       // Record the index
            low = mid + 1;    // Keep searching on the right side
        } else if (nums[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return last;
}

int main() {
    int n, target;

    // Input array size
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int nums[n];

    // Input sorted array elements
    printf("Enter %d sorted elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    // Input target element
    printf("Enter the target element: ");
    scanf("%d", &target);

    // Find first and last occurrences
    int firstIndex = findFirst(nums, n, target);
    int lastIndex = findLast(nums, n, target);

    // Output the result
    printf("%d, %d\n", firstIndex, lastIndex);

    return 0;
}
