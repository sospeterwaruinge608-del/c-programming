#include <stdio.h>

int main() {
    FILE *file;
    float transactionAmount; // To hold the number we read from the file
    float totalSales = 0.0;  // To hold the running total (starts at 0)

    // 1. Open the file in Read mode ("r")
    file = fopen("sales.txt", "r");

    // Check if file exists
    if (file == NULL) {
        printf("Error: Could not open sales.txt. Does the file exist?\n");
        return 1;
    }

    // 2. Read all transactions
    // fscanf reads a number from the file and returns 1 if successful.
    // It stops looping when it reaches the end of the file.
    while (fscanf(file, "%f", &transactionAmount) == 1) {
        totalSales = totalSales + transactionAmount; // Add the new amount to the total
    }

    // 3. Ensure file is properly closed
    fclose(file);

    // Display the total
    printf("--- DAILY SALES REPORT ---\n");
    printf("Total Sales for the day: %.2f\n", totalSales);

    return 0;
}