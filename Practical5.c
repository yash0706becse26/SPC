#include <stdio.h>

#define PI 3.14

int globalVar = 100;

int main() {
    const int age = 19;
    float average = 86.50;
    char grade = 'A';

    int blockVar = 50;

    printf("Global variable : %d\n", globalVar);
    printf("Constant PI     : %.2f\n", PI);
    printf("Student age     : %d\n", age);
    printf("Average marks   : %.2f\n", average);
    printf("Grade           : %c\n", grade);
    printf("Block variable  : %d\n", blockVar);

    return 0;
}
