/*Name:Sospeter Gikonyo Waruinge
Reg no:CT100/G/30691/26
*/

#include <stdio.h>

int main() {
    int age, income;
    char choice;

    printf("=== Bank Loan Eligibility System ===\n\n");

     
    printf("Enter your age: ");
    if (scanf("%d", &age) != 1) {
        printf("Invalid input for age.\n");
        return 1;
    }

    
    printf("Enter your annual income: ");
    if (scanf("%d", &income) != 1) {
        printf("Invalid input for income.\n");
        return 1;
    }

    
    char temp;
    if (getchar() != '\n') {
        while ((temp = getchar()) != '\n' && temp != EOF);
    }

    
    if (age >= 21 && income >= 21000) {
        printf("\nCongratulations you qualify for a loan.\n");
    } else {
        printf("\nUnfortunately, we are unable to offer you a loan at this time.\n");
    }

    return 0;
}