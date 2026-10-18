/*Name:Sospeter Gikonyo Waruinge
Reg no:CT100/G/30691/26
*/

#include <stdio.h>

// Function to calculate fare based on distance (KSh. 50 per km)
double calculateFare(double distance) {
    return distance * 50.0;
}

int main() {
    double distance;

    printf("--- Travel Fare Calculator ---\n");
    printf("Enter the distance traveled (in km): ");
    scanf("%lf", &distance);

    double fare = calculateFare(distance);
    printf("Total Fare: KSh. %.2f\n", fare);

    return 0;
}
