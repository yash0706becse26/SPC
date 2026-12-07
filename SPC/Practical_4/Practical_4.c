#include <stdio.h>
 
int main() {
    char student_name[40];
    int student_age;
    float s1, s2, s3, sum, percentage;
 
    printf("Enter Name: ");
    scanf("%s", student_name);
    printf("Enter Age: ");
    scanf("%d", &student_age);
    printf("Enter Marks in 3 Subjects: ");
    scanf("%f %f %f", &s1, &s2, &s3);
 
    sum = s1 + s2 + s3;
    percentage = sum / 3.0;
 
    printf("\n--- Student Summary ---\n");
    printf("Name       : %s\n", student_name);
    printf("Age        : %d\n", student_age);
    printf("Total Marks: %.2f\n", sum);
    printf("Average    : %.2f\n", percentage);
    return 0;
}