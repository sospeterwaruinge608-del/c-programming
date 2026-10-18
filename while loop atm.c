/*Name:Sospeter Gikonyo Waruinge
Reg no:CT100/G/30691/26
*/


#include <stdio.h>

int main() {
    // All variables are declared at the very top of main() for older compiler compatibility (C89/ANSI C)
    float balance = 10000.0;
    float withdrawal;

    printf("Welcome to the ATM!\n");
    printf("Initial Account Balance: Sh%.2f\n\n", balance);

    while (balance > 0) {
        printf("Enter amount to withdraw: ");
        scanf("%f", &withdrawal);

        if (withdrawal <= 0) {
            printf("Invalid amount. Please enter a value greater than 0.\n\n");
            continue;
        }

        balance -= withdrawal;

        if (balance < 0) {
            balance = 0; // Prevent showing negative balance for clean output
        }

        printf("Current Balance: Sh%.2f\n\n", balance);

        if (balance == 0) {
            printf("Your account balance is now zero. Transaction ended.\n");
        }
    }

    return 0;
}
