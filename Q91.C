#include <stdio.h>

int main() {
    int num, square, cube;
    int *ptr = &num; 

    
    printf("Enter an integer: ");
    scanf("%d", ptr); 

    
    square = (*ptr) * (*ptr);
    cube = (*ptr) * (*ptr) * (*ptr);

    
    printf("\nEntered Number: %d\n", *ptr);
    printf("Square of %d: %d\n", *ptr, square);
    printf("Cube of %d: %d\n", *ptr, cube);

    return 0;
}
