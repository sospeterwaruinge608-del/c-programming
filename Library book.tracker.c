#include <stdio.h>

int main() {
    FILE *file; // This creates a "file pointer" to manage the file
    char bookTitle[100]; // A box to store the book name (up to 100 characters)

    // 1. Ask the librarian for the book title
    printf("Enter the title of the book: ");
    
    // This reads a whole line of text (including spaces) until Enter is pressed
    scanf(" %[^\n]", bookTitle); 

    // 2. Open the file in Append mode ("a")
    // "a" means: If the file doesn't exist, create it. If it does exist, add to the end of it.
    file = fopen("borrowed_books.txt", "a");

    // 3. Check if the file opened successfully
    if (file == NULL) {
        printf("Error: Could not open the file!\n");
        return 1; // Exit the program with an error code
    }

    // 4. Write the book title to the file
    // fprintf is like printf, but it prints INTO the file instead of the screen
    fprintf(file, "%s\n", bookTitle); 

    // 5. Close the file (Very important! It saves the data)
    fclose(file);

    // 6. Display confirmation
    printf("Success: '%s' has been saved to borrowed_books.txt\n", bookTitle);

    return 0;
}