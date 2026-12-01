#include <stdio.h>
#include <ctype.h>
#include <stdbool.h>

int main() {
    FILE *filePtr;
    char filename[100];
    int ch;
    int characters = 0, words = 0, lines = 0;
    bool inWord = false;

    // Input filename
    printf("Enter the filename to open: ");
    scanf("%s", filename);

    // Open the file in read mode ("r")
    filePtr = fopen(filename, "r");

    // Check if the file opened successfully
    if (filePtr == NULL) {
        printf("Error: Could not open %s. Make sure the file exists.\n", filename);
        return 1;
    }

    // Read file character by character until EOF
    while ((ch = fgetc(filePtr)) != EOF) {
        characters++;

        // Count newline characters for lines
        if (ch == '\n') {
            lines++;
        }

        // Check for whitespace (spaces, tabs, newlines) to track word boundaries
        if (isspace(ch)) {
            inWord = false;
        } else if (!inWord) {
            inWord = true;
            words++;
        }
    }

    // Handle the last line if the file is non-empty and doesn't end with '\n'
    if (characters > 0 && ch != '\n') {
        // Check if the very last character read before EOF was not a newline
        fseek(filePtr, -1, SEEK_END);
        if (fgetc(filePtr) != '\n') {
            lines++;
        }
    }

    // Close the file
    fclose(filePtr);

    // Display the counts
    printf("Characters: %d\n", characters);
    printf("Words: %d\n", words);
    printf("Lines: %d\n", lines);

    return 0;
}
