#include <stdio.h>

int main() {
    char st[100], rev[100];
    char *srcPtr = st;
    char *destPtr = rev;
    int length = 0;


    printf("Enter a string: ");
    scanf("%s", st);


    while (*srcPtr != '\0') {
        length++;
        srcPtr++;
    }

    
    srcPtr--;

    
    while (length > 0) {
        *destPtr = *srcPtr;
        destPtr++;
        srcPtr--;
        length--;
    }

    
    *destPtr = '\0';


    printf("\nOriginal String: %s\n", st);
    printf("Reversed String: %s\n", rev);

    return 0;
}
