/*Name:Sospeter Gikonyo Waruinge
Reg no:CT100/G/30691/26
*/

#include <stdio.h>

int main() {
    float revenue[7];
    float total = 0.0;
    int i;

    printf("--- 1D Array: Weekly Revenue Tracker ---\n");
    
    // Input revenue for each day
    for(i = 0; i < 7; i++) {
        printf("Enter revenue for Day %d: Sh. ", i + 1);
        scanf("%f", &revenue[i]);
        total += revenue[i];
    }

    // Display total and average
    printf("\n--- Weekly Report ---\n");
    printf("Total Weekly Revenue: Sh. %.2f\n", total);
    printf("Average Daily Revenue: Sh. %.2f\n", total / 7.0);

    return 0;
}
