#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *file;
    char filename[100];
    char ch;
    int vowelCount = 0;

    
    printf("Enter the file name (e.g., sample.txt): ");
    scanf("%s", filename);

    
    file = fopen(filename, "r");

    
    if (file == NULL) {
        printf("Error: Could not open file %s\n", filename);
        return 1;
    }

    printf("\n--- File Content ---\n");

    
    while ((ch = fgetc(file)) != EOF) {
        
        putchar(ch);

        
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            vowelCount++;
        }
    }

    
    fclose(file);

    
    printf("\n\nTotal number of vowels in the file: %d\n", vowelCount);

    return 0;
}
