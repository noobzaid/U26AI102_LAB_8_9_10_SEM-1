#include <stdio.h>
#include <stdlib.h>

int main() {
    int r1, c1, r2, c2, i, j, k;
    int *mat1, *mat2, *result;

    // Input dimensions for Matrix 1
    printf("Enter rows and columns for first matrix: ");
    scanf("%d %d", &r1, &c1);

    // Input dimensions for Matrix 2
    printf("Enter rows and columns for second matrix: ");
    scanf("%d %d", &r2, &c2);

    // Check if matrix multiplication is possible
    if (c1 != r2) {
        printf("\nError: Matrix multiplication is not possible (Columns of 1st != Rows of 2nd).\n");
        return 1;
    }

    // Dynamically allocate memory for all three matrices
    mat1 = (int *)malloc(r1 * c1 * sizeof(int));
    mat2 = (int *)malloc(r2 * c2 * sizeof(int));
    result = (int *)calloc(r1 * c2, sizeof(int)); // calloc initializes all elements to 0

    // Check if memory allocation succeeded
    if (mat1 == NULL || mat2 == NULL || result == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Input elements of Matrix 1 using pointer arithmetic
    printf("\nEnter elements of first matrix (%d x %d):\n", r1, c1);
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c1; j++) {
            scanf("%d", (mat1 + i * c1 + j));
        }
    }

    // Input elements of Matrix 2 using pointer arithmetic
    printf("\nEnter elements of second matrix (%d x %d):\n", r2, c2);
    for (i = 0; i < r2; i++) {
        for (j = 0; j < c2; j++) {
            scanf("%d", (mat2 + i * c2 + j));
        }
    }

    // Multiply the two matrices using pointers
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            for (k = 0; k < c1; k++) {
                *(result + i * c2 + j) += (*(mat1 + i * c1 + k)) * (*(mat2 + k * c2 + j));
            }
        }
    }

    // Print the resultant matrix
    printf("\nProduct of the two matrices (%d x %d):\n", r1, c2);
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            printf("%d\t", *(result + i * c2 + j));
        }
        printf("\n");
    }

    // Free the dynamically allocated memory
    free(mat1);
    free(mat2);
    free(result);

    return 0;
}
