#include <stdio.h>

int main() {
    char source[100], destination[100];
    int i = 0;

    
    printf("Enter the source string: ");
    scanf(" %[^\n]", source);

    
    while (source[i] != '\0') {
        destination[i] = source[i];
        i++;
    }

    destination[i] = '\0';

    printf("Source String      : %s\n", source);
    printf("Copied String      : %s\n", destination);

    return 0;
}
