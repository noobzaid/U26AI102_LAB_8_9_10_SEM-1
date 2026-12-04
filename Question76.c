#include <stdio.h>

int main() {
    char str[100], temp;
    int length = 0, start = 0, end;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    
    while (str[length] != '\0') {
        length++;
    }

    end = length - 1; 

    
    while (start < end) {
        temp = str[start];
        str[start] = str[end];
        str[end] = temp;

        start++;
        end--;
    }

    printf("Reversed String: %s\n", str);

    return 0;
}
