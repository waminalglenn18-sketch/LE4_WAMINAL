#include <stdio.h>

int main() {
    char name[50], section[20];
    float grade1, grade2, grade3, grade4, average;
    
    printf("Enter your complete name: ");
    fgets(name, sizeof(name), stdin);
    
    printf("Enter your section: ");
    fgets(section, sizeof(section), stdin);
    
    printf("Enter 1st Quarter Grade: ");
    scanf("%f", &grade1);
    printf("Enter 2nd Quarter Grade: ");
    scanf("%f", &grade2);
    printf("Enter 3rd Quarter Grade: ");
    scanf("%f", &grade3);
    printf("Enter 4th Quarter Grade: ");
    scanf("%f", &grade4);
    
    average = (grade1 + grade2 + grade3 + grade4) / 4;
    
    printf("\n\n");
    printf("Student Name: %s", name);
    printf("Section: %s", section);
    printf("Average Grade: %.2f\n", average);
    
    
    if (average >= 90 && average <= 100) {
        printf("Remarks: Outstanding\n");
    } else if (average >= 85 && average <= 89) {
        printf("Remarks: Very Satisfactory\n");
    } else if (average >= 80 && average <= 84) {
        printf("Remarks: Satisfactory\n");
    } else if (average >= 75 && average <= 79) {
        printf("Remarks: Fair\n");
    } else {
        printf("Remarks: Failed\n");
    }
    
    return 0;
}