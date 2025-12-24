#include <stdio.h>
int main() {
    printf("I am Ayush Raj and ERP is 10352");
    int n, sum = 0;
    printf("\nEnter the limit: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        if (i % 2 != 0) {
            // skip odd numbers
            continue;
        }
        sum += i;  // add even numbers
    }

    printf("Sum of even numbers from 1 to %d = %d\n", n, sum);
     printf("I am Ayush Raj and ERP is 10352");
    return 0;
}
// output:

// I am Ayush Raj and ERP is 10352
// Enter the limit: 5
// Sum of even numbers from 1 to 5 = 6
// I am Ayush Raj and ERP is 10352