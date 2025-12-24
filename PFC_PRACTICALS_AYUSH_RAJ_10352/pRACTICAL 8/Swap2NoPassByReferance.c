#include <stdio.h>

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
     printf("I am Ayush Raj and my ERP is 10352.\n");
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    swap(&a, &b);

    printf("After swap: a = %d, b = %d\n", a, b);
     printf("I am Ayush Raj and my ERP is 10352.\n");
    return 0;
}

//output:

// I am Ayush Raj and my ERP is 10352.
// Enter two numbers: 6
// 4
// After swap: a = 4, b = 6
// I am Ayush Raj and my ERP is 10352.