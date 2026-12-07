#include <stdio.h>
 
int global_counter = 100;
 
int main() {
    const int PASS_MARK = 40;
    int roll_no = 489;
    float cgpa = 8.8;
    char sec = 'G';
 
    printf("Global Counter = %d\n", global_counter);
    printf("Passing Limit  = %d\n", PASS_MARK);
    printf("Roll: %d | CGPA: %.2f | Sec: %c\n", roll_no, cgpa, sec);
 
    {
        int block_val = 35;
        printf("Inner block scope: %d\n", block_val);
    }
    return 0;
}