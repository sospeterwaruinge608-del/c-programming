/*Name:Sospeter Gikonyo Waruinge
Reg no:CT100/G/30691/26
*/

#include <stdio.h>
#include <math.h>

int main() {
    double principal, time, rate, compound_interest;
    char choice;

    printf("=== Compound Interest Calculator ===\n\n");

    printf("Enter the Principal Amount: ");
    if (scanf("%lf", &principal) != 1) {
        printf("Invalid input for principal.\n");
        return 1;
    }

    printf("Enter the Time Period (in years): ");
    if (scanf("%lf", &time) != 1) {
        printf("Invalid input for time.\n");
        return 1;
    }

    printf("Enter the Rate of Interest (%): ");
    if (scanf("%lf", &rate) != 1) {
        printf("Invalid input for rate.\n");
        return 1;
    }

    char temp;
    if (getchar() != '\n') {
        while ((temp = getchar()) != '\n' && temp != EOF);
    }

    
    compound_interest = (principal * pow(1.0 + (rate / 100.0), time)) - principal;

    printf("\nCompound Interest = %.2f\n", compound_interest);
    printf("Final Amount = %.2f\n", principal + compound_interest);

    return 0;
}