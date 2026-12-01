#include <stdio.h>

int main() {
    FILE *filePtr;
    char buffer[256]; // Buffer to hold each line read from the file

    // 1. Open the existing file in read mode ("r")
    filePtr = fopen("info.txt", "r");

    // Check if the file exists and opened successfully
    if (filePtr == NULL) {
        printf("Error: Could not open info.txt. Make sure the file exists.\n");
        return 1;
    }

    // 2. Read and print each line until fgets() returns NULL (EOF)
    printf("--- Contents of info.txt ---\n");
    while (fgets(buffer, sizeof(buffer), filePtr) != NULL) {
        printf("%s", buffer);
    }

    // 3. Close the file
    fclose(filePtr);

    return 0;
}
