#include <stdio.h>
#include <string.h>

// Function to find the length of the longest substring without repeating characters
int lengthOfLongestSubstring(char s[]) {
    int lastIndex[256]; // Stores the last seen index of every ASCII character
    
    // Initialize all characters as unseen (-1)
    for (int i = 0; i < 256; i++) {
        lastIndex[i] = -1;
    }

    int maxLength = 0;
    int left = 0; // Left boundary of the sliding window

    for (int right = 0; s[right] != '\0'; right++) {
        unsigned char currentChar = s[right];

        // If currentChar was already seen inside the current window,
        // move the left boundary past its previous occurrence
        if (lastIndex[currentChar] >= left) {
            left = lastIndex[currentChar] + 1;
        }

        // Update the last seen index of the current character
        lastIndex[currentChar] = right;

        // Calculate current window length and update maxLength
        int currentLength = right - left + 1;
        if (currentLength > maxLength) {
            maxLength = currentLength;
        }
    }

    return maxLength;
}

int main() {
    char s[1000];

    // Input string
    printf("Enter a string: ");
    scanf("%s", s);

    // Find and print the length
    int result = lengthOfLongestSubstring(s);
    printf("%d\n", result);

    return 0;
}
