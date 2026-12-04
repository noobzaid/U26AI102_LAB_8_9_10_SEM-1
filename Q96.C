#include <stdio.h>
#include <string.h>

int main() {
    int n, i, j;
    char str[50][100];     
    char *ptr[50];         
    char *temp;            

    
    printf("Enter the number of strings (max 50): ");
    scanf("%d", &n);

    if (n <= 0 || n > 50) {
        printf("Invalid number of strings.\n");
        return 1;
    }

    
    printf("Enter %d strings:\n", n);
    for (i = 0; i < n; i++) {
        scanf(" %[^\n]", str[i]); 
        ptr[i] = str[i];           
    }

    
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            
            if (strcmp(ptr[i], ptr[j]) > 0) {
                
                temp = ptr[i];
                ptr[i] = ptr[j];
                ptr[j] = temp;
            }
        }
    }

    
    printf("\nStrings in ascending order:\n");
    for (i = 0; i < n; i++) {
        printf("%s\n", ptr[i]);
    }

    return 0;
}
