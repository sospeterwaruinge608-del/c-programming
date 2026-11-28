#include <stdio.h>

// Function prototypes (tells the compiler these functions exist)
float calculateSubtotal(float p1, float p2, float p3, float p4, float p5);
float calculateDiscount(float subtotal);
float calculateFinalAmount(float subtotal, float discount);

int main() {
    // Declare variables to store prices
    float price1, price2, price3, price4, price5;
    float subtotal, discount, finalAmount;

    // Ask the cashier for the 5 prices
    printf("Enter the price of product 1: ");
    scanf("%f", &price1);
    printf("Enter the price of product 2: ");
    scanf("%f", &price2);
    printf("Enter the price of product 3: ");
    scanf("%f", &price3);
    printf("Enter the price of product 4: ");
    scanf("%f", &price4);
    printf("Enter the price of product 5: ");
    scanf("%f", &price5);

    // Call the functions
    subtotal = calculateSubtotal(price1, price2, price3, price4, price5);
    discount = calculateDiscount(subtotal);
    finalAmount = calculateFinalAmount(subtotal, discount);

    // Display the results
    printf("\n--- RECEIPT ---\n");
    printf("Subtotal: KSh %.2f\n", subtotal);
    printf("Discount: KSh %.2f\n", discount);
    printf("Final Amount Payable: KSh %.2f\n", finalAmount);

    return 0;
}

// Function to calculate subtotal
float calculateSubtotal(float p1, float p2, float p3, float p4, float p5) {
    float total = p1 + p2 + p3 + p4 + p5;
    return total;
}

// Function to calculate discount
float calculateDiscount(float subtotal) {
    float discountAmount = 0;
    if (subtotal >= 10000) {
        discountAmount = subtotal * 0.10; // 10% discount
    } else if (subtotal >= 5000 && subtotal <= 9999) {
        discountAmount = subtotal * 0.05; // 5% discount
    } else {
        discountAmount = 0; // No discount
    }
    return discountAmount;
}

// Function to calculate final amount
float calculateFinalAmount(float subtotal, float discount) {
    float final = subtotal - discount;
    return final;
}