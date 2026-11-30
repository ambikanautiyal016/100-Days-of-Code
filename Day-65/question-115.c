#include <stdio.h>
#include <string.h>
#include <stdbool.h>

// Function to check if two lowercase strings are anagrams
bool isAnagram(char s[], char t[]) {
    // If lengths differ, they cannot be anagrams
    if (strlen(s) != strlen(t)) {
        return false;
    }

    // Frequency array for 26 lowercase English letters
    int freq[26] = {0};

    // Increment count for characters in s, decrement for characters in t
    for (int i = 0; s[i] != '\0'; i++) {
        freq[s[i] - 'a']++;
        freq[t[i] - 'a']--;
    }

    // Check if all character counts balance out to zero
    for (int i = 0; i < 26; i++) {
        if (freq[i] != 0) {
            return false;
        }
    }

    return true;
}

int main() {
    char s[1000], t[1000];

    // Input strings s and t
    printf("Enter first string (s): ");
    scanf("%s", s);

    printf("Enter second string (t): ");
    scanf("%s", t);

    // Check and print result
    if (isAnagram(s, t)) {
        printf("Anagram\n");
    } else {
        printf("Not Anagram\n");
    }

    return 0;
}
