#include <stdio.h>

// Function to find the leftmost pivot index
int findPivotIndex(int nums[], int n) {
    int totalSum = 0;
    
    // Calculate the total sum of the array
    for (int i = 0; i < n; i++) {
        totalSum += nums[i];
    }

    int leftSum = 0;

    // Iterate through the array to check each index as a potential pivot
    for (int i = 0; i < n; i++) {
        // rightSum is totalSum minus leftSum minus the current element
        int rightSum = totalSum - leftSum - nums[i];

        if (leftSum == rightSum) {
            return i; // Return the first (leftmost) pivot index found
        }

        // Update leftSum for the next index
        leftSum += nums[i];
    }

    return -1; // No pivot index exists
}

int main() {
    int n;

    // Input array size
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int nums[n];

    // Input array elements
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    // Find and print the pivot index
    int pivot = findPivotIndex(nums, n);
    printf("%d\n", pivot);

    return 0;
}
