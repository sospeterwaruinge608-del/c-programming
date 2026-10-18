/*Name:Sospeter Gikonyo Waruinge
Reg no:CT100/G/30691/26
*/

#include <stdio.h>

int main() {
    int password;

    do {
        printf("Enter the system password: ");
        scanf("%d", &password);

        if (password != 1234) {
            printf("Incorrect password. Please try again.\n");
        }
    } while (password != 1234);

    printf("Access Granted\n");

    return 0;
}
