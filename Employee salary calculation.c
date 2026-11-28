#include <stdio.h>

// 3. Function prototype
float calculateSalary(float hours, float wage);

int main() {
    float hoursWorked, hourlyWage, weeklySalary;

    // Prompt the user to enter hours worked
    printf("Enter hours worked: ");
    scanf("%f", &hoursWorked);

    // Prompt the user to enter hourly wage
    printf("Enter hourly wage: ");
    scanf("%f", &hourlyWage);

    // Call the calculateSalary function
    weeklySalary = calculateSalary(hoursWorked, hourlyWage);

    // Display the result
    printf("The employee's weekly salary is: %.2f\n", weeklySalary);

    return 0;
}

// 1. Defines the function
float calculateSalary(float hours, float wage) {
    float salary = hours * wage;
    return salary;
}