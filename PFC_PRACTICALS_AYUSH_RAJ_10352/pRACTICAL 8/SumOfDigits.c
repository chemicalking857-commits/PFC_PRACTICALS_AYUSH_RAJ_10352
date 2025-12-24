#include <stdio.h>

int sumOfDigits(int n) {
    int sum = 0;
    while (n > 0) {
        sum += n % 10;   // add last digit
        n /= 10;         // remove last digit
    }
    return sum;
}

int main() {
    printf("I am Ayush Raj and my ERP is 10352.\n");
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Sum of digits = %d\n", sumOfDigits(num));
    printf("I am Ayush Raj and my ERP is 10352.\n");
    return 0;
}

//output:

// I am Ayush Raj and my ERP is 10352.
// Enter a number: 549
// Sum of digits = 18
// I am Ayush Raj and my ERP is 10352.