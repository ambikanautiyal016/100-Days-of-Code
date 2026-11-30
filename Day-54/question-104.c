#include <stdio.h>
#include <math.h>

// Function to find the pivot integer x
int findPivotInteger(int n) {
    // Total sum from 1 to n
    int totalSum = n * (n + 1) / 2;
    
    // Calculate the integer square root of totalSum
    int x = (int)sqrt(totalSum);
    
    // Check if totalSum is a perfect square
    if (x * x == totalSum) {
        return x;
    }
    
    return -1; // No pivot integer exists
}

int main() {
    int n;

    // Input positive integer n
    printf("Enter a positive integer n: ");
    scanf("%d", &n);

    // Find and print the pivot integer
    int pivot = findPivotInteger(n);
    printf("%d\n", pivot);

    return 0;
}

