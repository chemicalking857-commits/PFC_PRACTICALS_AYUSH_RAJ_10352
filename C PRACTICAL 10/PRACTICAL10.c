// AYUSH  RAJ |ERP= 10352
#include <stdio.h>

int main() {
    int r, c, i, j;
    int a[10][10];
    int max, min;
    int diagSum = 0;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter elements of the matrix:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    // Initialize max and min
    max = min = a[0][0];

    // Find max, min and diagonal sum
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {

            if(a[i][j] > max)
                max = a[i][j];

            if(a[i][j] < min)
                min = a[i][j];

            if(i == j)
                diagSum += a[i][j];
        }
    }

    // Output max and min
    printf("\nMaximum element: %d", max);
    printf("\nMinimum element: %d", min);

    // Output diagonal sum
    printf("\nSum of diagonal elements: %d\n", diagSum);

    // Row-wise sum
    printf("\nRow-wise sum:\n");
    for(i = 0; i < r; i++) {
        int rowSum = 0;
        for(j = 0; j < c; j++) {
            rowSum += a[i][j];
        }
        printf("Row %d sum = %d\n", i + 1, rowSum);
    }

    return 0;
}
// output
// Enter number of rows and columns: 3 3
// Enter elements of the matrix:
// 1 2 3
// 4 5 6
// 7 8 9

// Maximum element: 9
// Minimum element: 1
// Sum of diagonal elements: 15

// Row-wise sum:
// Row 1 sum = 6
// Row 2 sum = 15
// Row 3 sum = 24
//AYUSH RAJ |ERP = 10352