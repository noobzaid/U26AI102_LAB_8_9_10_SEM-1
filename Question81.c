#include <stdio.h>
int main() 
{
    char str[200];
    int i = 0;
    int lower = 0, upper = 0, digits = 0, special = 0;


    printf("Enter a line of text: ");
    scanf(" %[^\n]", str);

    
    while (str[i] != '\0') {
        if (str[i] >= 'a' && str[i] <= 'z') {
            lower++;
        } 
        else if (str[i] >= 'A' && str[i] <= 'Z') {
            upper++;
        } 
        else if (str[i] >= '0' && str[i] <= '9') {
            digits++;
        } 
        else {
            
            special++;
        }
        i++;
    }

    printf("\n--- Character Count Summary ---\n");
    printf("Uppercase Letters : %d\n", upper);
    printf("Lowercase Letters : %d\n", lower);
    printf("Digits            : %d\n", digits);
    printf("Special Symbols   : %d\n", special);

    return 0;
}
