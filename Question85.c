#include <stdio.h>
int main() 
{
    char str[100], oldChar, newChar;
    int i = 0, replacedCount = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    printf("Enter the character to replace: ");
    scanf(" %c", &oldChar);

    printf("Enter the new character: ");
    scanf(" %c", &newChar);

    
    while (str[i] != '\0') {
        if (str[i] == oldChar) {
            str[i] = newChar;
            replacedCount++;
        }
        i++;
    }

    if (replacedCount > 0) {
        printf("Updated String: %s\n", str);
    } else {
        printf("Character '%c' was not found in the string.\n", oldChar);
    }

    return 0;
}
