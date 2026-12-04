#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *file;
    char filename[100];
    char ch;
    int characters = 0, words = 0, lines = 0;
    int inWord = 0; 

    
    printf("Enter the file name (e.g., sample.txt): ");
    scanf("%s", filename);

    
    file = fopen(filename, "r");

    
    if (file == NULL) {
        printf("Error: Could not open file %s\n", filename);
        return 1;
    }

    
    while ((ch = fgetc(file)) != EOF) {
        characters++;

        
        if (ch == '\n') {
            lines++;
        }

        
        if (ch == ' ' || ch == '\t' || ch == '\n' || ch == '\r') {
            inWord = 0;
        } else if (inWord == 0) {
            inWord = 1;
            words++;
        }
    }

    
    if (characters > 0 && ch != '\n') {
        lines++;
    }

    
    fclose(file);

    
    printf("\n--- File Statistics ---\n");
    printf("Total Characters : %d\n", characters);
    printf("Total Words      : %d\n", words);
    printf("Total Lines      : %d\n", lines);

    return 0;
}
