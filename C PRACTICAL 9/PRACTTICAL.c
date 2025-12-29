// AYUSH RAJ | ERP = 10352
#include <stdio.h>

int main() {
    int n, i;
    int arr[100];
    int max, min, sumEven = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    max = min = arr[0];

    for(i = 0; i < n; i++) {
        if(arr[i] > max)
            max = arr[i];

        if(arr[i] < min)
            min = arr[i];

        if(arr[i] % 2 == 0)
            sumEven += arr[i];
    }

    printf("\nReversed Array:\n");
    for(i = n - 1; i >= 0; i--) {
        printf("%d ", arr[i]);
    }

    printf("\n\nMaximum element: %d", max);
    printf("\nMinimum element: %d", min);
    printf("\nSum of even elements: %d", sumEven);

    return 0;
}

//output
// Enter number of elements: 5
// Enter 5 elements:
// 2 7 4 9 6
// Reversed Array:
// 6 9 4 7 2

// Maximum element: 9
// Minimum element: 2
// Sum of even elements: 12
