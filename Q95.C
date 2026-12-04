#include <stdio.h>

struct Employee {
    int empNo;
    char empName[50];
    float basicPay;
};

int main() {
    struct Employee employ[50];   
    struct Employee *ptr = employ; 
    int n, i;

    
    printf("Enter the number of employees (max 50): ");
    scanf("%d", &n);

    if (n <= 0 || n > 50) {
        printf("Invalid number of employees. Please enter between 1 and 50.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\nEnter details for Employee %d:\n", i + 1);
        
        printf("Employee Number: ");
        scanf("%d", &(ptr + i)->empNo);

        printf("Employee Name: ");
        scanf(" %[^\n]", (ptr + i)->empName); 

        printf("Basic Pay: ");
        scanf("%f", &(ptr + i)->basicPay);
    }

    printf("\n------------------------------------------------------\n");
    printf("%-15s %-25s %-15s\n", "Emp Number", "Employee Name", "Basic Pay");
    printf("------------------------------------------------------\n");

    for (i = 0; i < n; i++) {
        printf("%-15d %-25s %-15.2f\n", 
               (ptr + i)->empNo, 
               (ptr + i)->empName, 
               (ptr + i)->basicPay);
    }
    printf("------------------------------------------------------\n");

    return 0;
}
