#include <stdio.h>

// Function to find two distinct indices whose values sum to target
void findTwoSum(int nums[], int n, int target) {
    for (int i = 0; i < n - 1; i++) {
        // Optional optimization since all integers in nums are positive:
        // If nums[i] >= target, it cannot pair with another positive integer to equal target
        if (nums[i] >= target) {
            continue;
        }

        for (int j = i + 1; j < n; j++) {
            if (nums[i] + nums[j] == target) {
                printf("%d %d\n", i, j);
                return;
            }
        }
    }

    // Print -1 -1 if no solution exists
    printf("-1 -1\n");
}

int main() {
    int n, target;

    // Input array size
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int nums[n];

    // Input positive integers
    printf("Enter %d positive integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    // Input target sum
    printf("Enter the target sum: ");
    scanf("%d", &target);

    // Find and print the two indices
    findTwoSum(nums, n, target);

    return 0;
}
