#include <stdio.h>

int main() {
    int size, i;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &size);

    int source[size], destination[size];
    int *srcPtr = source;          
    int *destPtr = destination;    

    
    printf("Enter %d elements:\n", size);
    for (i = 0; i < size; i++) {
        scanf("%d", (srcPtr + i));
    }

    
    for (i = 0; i < size; i++) {
        *(destPtr + i) = *(srcPtr + (size - 1 - i));
    }

    
    printf("\nElements in the second array (reverse order):\n");
    for (i = 0; i < size; i++) {
        printf("%d ", *(destPtr + i));
    }
    printf("\n");

    return 0;
}
