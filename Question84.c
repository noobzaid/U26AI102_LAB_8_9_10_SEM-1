#include <stdio.h>
int main() {
    char str[100];
    int length = 0, start = 0, end;
    int isPalindrome = 1; 

    
    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    
    while (str[length] != '\0') {
        length++;
    }

    end = length - 1; 
    while (start < end) {
        if (str[start] != str[end]) {
            isPalindrome = 0; 
            break;
        }
        start++;
        end--;
    }

    if (isPalindrome == 1) {
        printf("\"%s\" is a PALINDROME.\n", str);
    } else {
        printf("\"%s\" is NOT a palindrome.\n", str);
    }

    return 0;
}
