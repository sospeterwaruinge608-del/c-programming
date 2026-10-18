/*Name:Sospeter Gikonyo Waruinge
Reg no:CT100/G/30691/26
*/


#include <stdio.h>

// Function to calculate electric bill based on tiered rates
double calculateElectricBill(int units) {
    double total_bill = 0.0;

    if (units <= 100) {
        total_bill = units * 10.0;
    } 
    else if (units <= 200) {
        total_bill = (100 * 10.0) + ((units - 100) * 15.0);
    } 
    else {
        total_bill = (100 * 10.0) + (100 * 15.0) + ((units - 200) * 20.0);
    }

    return total_bill;
}

int main() {
    int units;

    printf("--- Electric Bill Calculator ---\n");
    printf("Enter the number of units consumed: ");
    scanf("%d", &units);

    double bill = calculateElectricBill(units);
    printf("Total Bill: KSh. %.2f\n", bill);

    return 0;
}
