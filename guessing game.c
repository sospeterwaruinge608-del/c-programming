/*Name:Sospeter Gikonyo Waruinge
Reg no:CT100/G/30691/26
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int secret_number, guess;
    int attempts = 0;

    // Seed the random number generator
    srand(time(0));
    secret_number = (rand() % 20) + 1; // Generates a number from 1 to 20

    printf("--- Number Guessing Game ---\n");
    printf("I have picked a secret number between 1 and 20. Try to guess it!\n\n");

    while (1) {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        attempts++;

        if (guess > secret_number) {
            printf("Too high!\n");
        } else if (guess < secret_number) {
            printf("Too low!\n");
        } else {
            printf("Congratulations!\n");
            printf("You found the secret number in %d attempt(s).\n", attempts);
            break;
        }
    }

    return 0;
}
