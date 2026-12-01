#include <stdio.h>
#include <string.h>

int main() {
    FILE *filePtr;
    char name[100];
    int age;

    // 1. Open/create info.txt in write mode ("w")
    filePtr = fopen("info.txt", "w");

    // Check if the file was created/opened successfully
    if (filePtr == NULL) {
        printf("Error: Could not create or open info.txt.\n");
        return 1;
    }

    // 2. Take user's name (including spaces) and age as input
    printf("Enter your name: ");
    if (fgets(name, sizeof(name), stdin) != NULL) {
        // Remove trailing newline character added by fgets
        name[strcspn(name, "\n")] = '\0';
    }

    printf("Enter your age: ");
    scanf("%d", &age);

    // 3. Write name and age to the file using fprintf()
    fprintf(filePtr, "Name: %s\nAge: %d\n", name, age);

    // 4. Close the file to flush and save the data properly
    fclose(filePtr);

    // 5. Display confirmation message
    printf("Data successfully saved to info.txt!\n");

    return 0;
}
