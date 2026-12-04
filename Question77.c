#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], copyStr[100];
    printf("Enter first string: ");
    scanf(" %[^\n]", str1);

    printf("Enter second string: ");
    scanf(" %[^\n]", str2);

    
    printf("\n1. Length of first string  = %lu\n", strlen(str1));
    printf("   Length of second string = %lu\n", strlen(str2));

    
    strcpy(copyStr, str1);
    printf("\n2. Copied string (str1 into copyStr) = %s\n", copyStr);


    int cmp = strcmp(str1, str2);
    if (cmp == 0) {
        printf("\n3. Comparison: Both strings are EQUAL.\n");
    } else if (cmp > 0) {
        printf("\n3. Comparison: First string is alphabetically GREATER.\n");
    } else {
        printf("\n3. Comparison: Second string is alphabetically GREATER.\n");
    }

    printf("\n4. Reversed first string = %s\n", strrev(copyStr));


    strcat(str1, str2);
    printf("\n5. Concatenated string (str1 + str2) = %s\n", str1);

    return 0;
}
