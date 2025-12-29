#include <stdio.h>

void printTriangle(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }
}

int main() {
    printf("I am Ayush Raj and my ERP is 10352.\n");
    int h;
    printf("Enter height: ");
    scanf("%d", &h);

    printTriangle(h);
    printf("I am Ayush Raj and my ERP is 10352.\n");
    return 0;
}

//output:

// I am Ayush Raj and my ERP is 10352.
// Enter height: 5
// * 
// * * 
// * * * 
// * * * * 
// * * * * * 
// I am Ayush Raj and my ERP is 10352.