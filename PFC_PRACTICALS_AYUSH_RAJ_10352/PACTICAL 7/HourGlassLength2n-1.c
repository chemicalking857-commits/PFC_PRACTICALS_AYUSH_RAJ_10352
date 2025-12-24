#include <stdio.h>

int main() {
    int n;
    printf("I am Ayush Raj and ERP is 10352.\n");
    printf("Enter n: ");
    scanf("%d", &n);

    int size = 2*n - 1;

    for (int i = 1; i <= size; i++) {
        int stars = (i <= n) ? (n - i + 1) : (i - n + 1);
        int spaces = (i <= n) ? (i - 1) : (size - i);

        for (int j = 1; j <= spaces; j++) printf(" ");
        for (int j = 1; j <= stars; j++) printf("* ");
        printf("\n");
    }
printf("I am Ayush Raj and ERP is 10352.\n");
    return 0;
}

//output:


// I am Ayush Raj and ERP is 10352.
// Enter n: 5
// * * * * * 
//  * * * *
//   * * *
//    * *
//     *
//    * *
//   * * *
//  * * * *
// * * * * *
// I am Ayush Raj and ERP is 10352.