#include <stdio.h>

int main() {
    int marks;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks\n");
    }
    else if (marks >= 90) {
        printf("Grade: A\n");
        printf("Remarks: Excellent\n");
    }
    else if (marks >= 80) {
        printf("Grade: B\n");
        printf("Remarks: Very Good\n");
    }
    else if (marks >= 70) {
        printf("Grade: C\n");
        printf("Remarks: Good\n");
    }
    else if (marks >= 60) {
        printf("Grade: D\n");
        printf("Remarks: Average\n");
    }
    else {
        printf("Grade: F\n");
        printf("Remarks: Needs Improvement\n");
    }

    return 0;
}
