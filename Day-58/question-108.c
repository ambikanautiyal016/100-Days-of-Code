#include <stdio.h>

// Function to compute product of array except self
void productExceptSelf(int nums[], int answer[], int n) {
    // Step 1: Compute prefix products and store in answer[]
    int prefix = 1;
    for (int i = 0; i < n; i++) {
        answer[i] = prefix;
        prefix *= nums[i];
    }

    // Step 2: Multiply with suffix products on the fly from right to left
    int suffix = 1;
    for (int i = n - 1; i >= 0; i--) {
        answer[i] *= suffix;
        suffix *= nums[i];
    }
}

int main() {
    int n;

    // Input array size
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int nums[n];
    int answer[n];

    // Input array elements
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    // Compute the result
    productExceptSelf(nums, answer, n);

    // Print the answer array
    for (int i = 0; i < n; i++) {
        if (i == n - 1) {
            printf("%d\n", answer[i]);
        } else {
            printf("%d ", answer[i]);
        }
    }

    return 0;
}
