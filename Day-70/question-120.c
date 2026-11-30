#include <stdio.h>
#include <ctype.h>
#include <stdbool.h>

// Function to convert a string to sentence case in-place
void toSentenceCase(char str[]) {
    bool capitalizeNext = true; // The very first alphabetic character should be uppercase

    for (int i = 0; str[i] != '\0'; i++) {
        unsigned char ch = str[i];

        if (isalpha(ch)) {
            if (capitalizeNext) {
                str[i] = toupper(ch);
                capitalizeNext = false;
            } else {
                str[i] = tolower(ch);
            }
        } else if (ch == '.' || ch == '!' || ch == '?') {
            // End of a sentence; flag the next alphabetic character to be capitalized
            capitalizeNext = true;
        }
    }
}

int main() {
    char str[1000];

    // Input a full line of text (including spaces)
    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) != NULL) {
        toSentenceCase(str);
        printf("%s", str);
    }

    return 0;
}
