/*Name:Sospeter Gikonyo Waruinge
Reg no:CT100/G/30691/26
*/

#include <stdio.h>

// Function to convert Fahrenheit to Celsius
double convertToCelsius(double fahrenheit) {
    return (fahrenheit - 32.0) * 5.0 / 9.0;
}

int main() {
    double fahrenheit;

    printf("--- Temperature Converter ---\n");
    printf("Enter temperature in Fahrenheit (°F): ");
    scanf("%lf", &fahrenheit);

    double celsius = convertToCelsius(fahrenheit);
    printf("Temperature in Celsius: %.2f°C\n", celsius);

    return 0;
}
