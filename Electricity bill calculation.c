#include <stdio.h>

// 3. Function prototype
float calculateBill(float units, float costPerUnit);

int main() {
    float unitsConsumed, unitCost, totalBill;

    // Prompt for units consumed
    printf("Enter number of electricity units consumed: ");
    scanf("%f", &unitsConsumed);

    // Prompt for cost per unit
    printf("Enter cost per unit: ");
    scanf("%f", &unitCost);

    // Call the function
    totalBill = calculateBill(unitsConsumed, unitCost);

    // Display the total bill
    printf("The total electricity bill is: %.2f\n", totalBill);

    return 0;
}

// 1. Defines the function
float calculateBill(float units, float costPerUnit) {
    return units * costPerUnit;
}