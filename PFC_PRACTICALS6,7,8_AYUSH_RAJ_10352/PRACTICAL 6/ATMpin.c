#include <stdio.h>

int main() {
      printf("\nI am Ayush Raj and ERP is 10352");
    int pin, attempt = 0;
    int correctPin = 1234;  // stored PIN

    while (attempt < 3) {
        printf("\nEnter your ATM PIN: ");
        scanf("%d", &pin);

        if (pin == correctPin) {
            printf("\nAuthentication successful!\n");
            return 0;  // exit program
        } else {
            printf("\nIncorrect PIN. Try again.\n");
            attempt++;
        }
    }

    printf("\nToo many incorrect attempts. Card blocked.\n");
     printf("\nI am Ayush Raj and ERP is 10352");

    return 0;
}

//output:

// I am Ayush Raj and ERP is 10352
// Enter your ATM PIN: 87

// Incorrect PIN. Try again.

// Enter your ATM PIN: 54554

// Incorrect PIN. Try again.

// Enter your ATM PIN: 1234

// Authentication successful!