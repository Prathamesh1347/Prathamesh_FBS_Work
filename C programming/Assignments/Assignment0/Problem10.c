// 10. Write a C program to input marks of five subjects, find the total marks, and calculate 
// the percentage.

#include <stdio.h>
int main() {
    int marks[5];
    int total_marks = 0;
    float percentage;

    // Input marks for five subjects
    printf("Enter marks for five subjects:\n");
    for (int i = 0; i < 5; i++) {
        printf("Subject %d: ", i + 1);
        scanf("%d", &marks[i]);
        total_marks += marks[i];
    }

    // Calculate percentage
    percentage = (total_marks / 500.0) * 100;

    // Output total marks and percentage
    printf("Total Marks: %d\n", total_marks);
    printf("Percentage: %.2f%%\n", percentage);

    return 0;
}