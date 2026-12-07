#include <stdio.h>
 
int main() {
    int score = 88;
    char grade;
 
    if (score >= 90) grade = 'O';
    else if (score >= 80) grade = 'A';
    else if (score >= 70) grade = 'B';
    else if (score >= 60) grade = 'C';
    else grade = 'F';
 
    printf("Score: %d | Grade: %c\n", score, grade);
    printf("Remarks: ");
    switch (grade) {
        case 'O': printf("Outstanding Performance!\n"); break;
        case 'A': printf("Excellent Work!\n"); break;
        case 'B': printf("Good Effort!\n"); break;
        case 'C': printf("Satisfactory\n"); break;
        default:  printf("Needs Work\n");
    }
    return 0;
}