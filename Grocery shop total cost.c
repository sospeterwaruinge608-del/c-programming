#include <stdio.h>

// 3. Function prototype
float calculateTotal(float price, int quantity);

int main() {
    float itemPrice, totalCost;
    int itemQuantity;

    // Prompt for the price of one item
    printf("Enter the price of one item: ");
    scanf("%f", &itemPrice);

    // Prompt for the quantity purchased
    printf("Enter the quantity purchased: ");
    scanf("%d", &itemQuantity);

    // Call the function
    totalCost = calculateTotal(itemPrice, itemQuantity);

    // Display the total amount to be paid
    printf("The total amount to be paid is: %.2f\n", totalCost);

    return 0;
}

// 1. Defines the function
float calculateTotal(float price, int quantity) {
    return price * quantity;
}