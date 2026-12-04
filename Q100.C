#include <stdio.h>
#include <stdlib.h>

struct Student {
    int rollNo;
    char name[50];
    float totalMarks;
};

int main() {
    FILE *file;
    int n, i;
    struct Student s;


    file = fopen("SVNITSTUDENT.JAVA", "w");

    
    if (file == NULL) {
        printf("Error: Could not create file SVNITSTUDENT.JAVA\n");
        return 1;
    }

    printf("Enter the number of students (N): ");
    scanf("%d", &n);

    
    fprintf(file, "Roll No\t\tName\t\tTotal Marks\n");
    fprintf(file, "--------------------------------------------\n");

    
    for (i = 0; i < n; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        
        printf("Roll Number: ");
        scanf("%d", &s.rollNo);
        
        printf("Name: ");
        scanf(" %[^\n]", s.name); 
        
        printf("Total Marks: ");
        scanf("%f", &s.totalMarks);

        
        fprintf(file, "%d\t\t%s\t\t%.2f\n", s.rollNo, s.name, s.totalMarks);
    }

    
    fclose(file);

    printf("\nSuccessfully stored %d student records in SVNITSTUDENT.JAVA!\n", n);

    return 0;
}
