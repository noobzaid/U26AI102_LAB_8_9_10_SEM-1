#include <stdio.h>

int main() {
    char str[200];
    int i = 0, charCount = 0, wordCount = 0;
    int inWord = 0; 

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    while (str[i] != '\0') {
        charCount++; 

        if (str[i] == ' ' || str[i] == '\t') {
            inWord = 0; 
        } 
        else if (inWord == 0) {
            
            inWord = 1;
            wordCount++;
        }
        i++;
    }

    printf("Total Characters = %d\n", charCount);
    printf("Total Words      = %d\n", wordCount);

    return 0;
}
