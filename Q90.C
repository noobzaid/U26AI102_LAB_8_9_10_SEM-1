#include <stdio.h>

int main() {
    char str[100];
    char *ptr = str;
    int lenWithSpaces = 0;
    int lenWithoutSpaces = 0;


    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    
    while (*ptr != '\0') {
        
        if (*ptr != '\n') {
            lenWithSpaces++;

            if (*ptr != ' ') {
                lenWithoutSpaces++;
            }
        }
        ptr++; 
    }

    // Display the results
    printf("\nLength of string (including spaces): %d\n", lenWithSpaces);
    printf("Length of string (excluding spaces): %d\n", lenWithoutSpaces);

    return 0;
}
