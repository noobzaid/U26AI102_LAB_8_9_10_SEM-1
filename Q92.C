#include <stdio.h>

int main() {
    int n, i, max;

    printf("Enter the number of integers (N): ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive number of elements.\n");
        return 1;
    }

    int arr[n];
    int *ptr = arr; 

    
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", (ptr + i));
    }

    max = *ptr;

    for (i = 1; i < n; i++) {
        if (*(ptr + i) > max) {
            max = *(ptr + i);
        }
    }

    printf("\nThe biggest integer in the list is: %d\n", max);

    return 0;
}
