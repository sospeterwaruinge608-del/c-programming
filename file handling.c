#include <stdio.h>
#include <stdlib.h> // Needed for the exit() function

// Function prototypes
void writeToFile();
void appendToFile();
void readFromFile();

int main() {
    // d) Call the functions in the correct sequence
    writeToFile();
    appendToFile();
    readFromFile();
    return 0;
}

// a) Function to write to the file
void writeToFile() {
    FILE *file;
    char paragraph[500]; // An array (box) to hold up to 500 characters

    file = fopen("sample.txt", "w"); // Open in write mode ("w")

    // Check if file opened successfully
    if (file == NULL) {
        printf("Error: Could not open file for writing.\n");
        return; // Stop the function if there is an error
    }

    printf("Enter a paragraph to write to the file: ");
    gets(paragraph); // Captures text with spaces
    fputs(paragraph, file); // Writes the text to the file

    fclose(file); // Always close the file
    printf("Successfully wrote to the file.\n");
}

// b) Function to append to the file
void appendToFile() {
    FILE *file;
    char paragraph[500];

    file = fopen("sample.txt", "a"); // Open in append mode ("a")

    if (file == NULL) {
        printf("Error: Could not open file for appending.\n");
        return;
    }

    printf("Enter an additional paragraph to append: ");
    gets(paragraph);
    fputs(paragraph, file); // Appends to the end of the file

    fclose(file);
    printf("Successfully appended to the file.\n");
}

// c) Function to read from the file
void readFromFile() {
    FILE *file;
    char character;

    file = fopen("sample.txt", "r"); // Open in read mode ("r")

    if (file == NULL) {
        printf("Error: Could not open file for reading.\n");
        return;
    }

    printf("\n--- Contents of sample.txt ---\n");
    // Loop to read one character at a time until End Of File (EOF)
    while ((character = fgetc(file)) != EOF) {
        printf("%c", character); // Display the character on screen
    }

    fclose(file); // Close the file
    printf("\n--- End of file ---\n");
}