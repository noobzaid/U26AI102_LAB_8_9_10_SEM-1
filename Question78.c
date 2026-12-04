#include <stdio.h>

int main() 
{
    char str[100], ch;
    int i = 0, found = 0;

    
    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    
    printf("Enter the character to search: ");
    scanf(" %c", &ch);

    
    while (str[i] != '\0') {
        if (str[i] == ch) {
            printf("Character '%c' is PRESENT at position %d (index %d).\n", ch, i + 1, i);
            found = 1;
            break; 
        }
        i++;
    }

    if (found == 0) {
        printf("Character '%c' is NOT PRESENT in the string.\n", ch);
    }

    return 0;
}
