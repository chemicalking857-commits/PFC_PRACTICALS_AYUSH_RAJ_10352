#include <stdio.h>

int main() {
    printf("I am Ayush Raj and ERP is 10352.\n");
    int n = 4;  // number of lines

    for (int i = 1; i <= n; i++) {
        for (char ch = 'A'; ch < 'A' + i; ch++) {
            printf("%c", ch);
        }
        printf("\n");
    }
    printf("I am Ayush Raj and ERP is 10352.\n");

    return 0;
}

//output:

// I am Ayush Raj and ERP is 10352.
// A
// AB
// ABC
// ABCD
// I am Ayush Raj and ERP is 10352.