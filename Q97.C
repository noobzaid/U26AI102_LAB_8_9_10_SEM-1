#include <stdio.h>

int main() {
    char str[100];
    char *ptr = str;
    int vowels = 0;

    
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    
    while (*ptr != '\0') {
        
        if (*ptr == 'a' || *ptr == 'e' || *ptr == 'i' || *ptr == 'o' || *ptr == 'u' ||
            *ptr == 'A' || *ptr == 'E' || *ptr == 'I' || *ptr == 'O' || *ptr == 'U') {
            vowels++;
        }
        ptr++; 
    }

    
    printf("\nTotal number of vowels: %d\n", vowels);

    return 0;
}
