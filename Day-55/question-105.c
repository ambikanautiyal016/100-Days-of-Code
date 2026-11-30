#include <stdio.h>

// Function to find the majority element
int findMajorityElement(int nums[], int n) {
    int candidate = -1;
    int count = 0;

    // Step 1: Find a potential candidate using Boyer-Moore Voting
    for (int i = 0; i < n; i++) {
        if (count == 0) {
            candidate = nums[i];
            count = 1;
        } else if (nums[i] == candidate) {
            count++;
        } else {
            count--;
        }
    }

    // Step 2: Verify if the candidate actually appears > n/2 times
    count = 0;
    for (int i = 0; i < n; i++) {
        if (nums[i] == candidate) {
            count++;
        }
    }

    if (count > n / 2) {
        return candidate;
    }

    return -1; // No majority element exists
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

    // Find and print the majority element
    int majority = findMajorityElement(nums, n);
    printf("%d\n", majority);

    return 0;
}
