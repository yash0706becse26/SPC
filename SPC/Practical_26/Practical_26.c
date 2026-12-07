#include <stdio.h>
 
struct StudentRecord {
    int roll;
    char name[30];
    float marks;
};
 
int main() {
    struct StudentRecord s[3] = {
        {101, "Rohan", 89.5},
        {102, "Priya", 94.0},
        {103, "Kabir", 81.5}
    };
 
    printf("--- CSE Student List ---\n");
    for (int i = 0; i < 3; i++) {
        printf("Roll: %d | Name: %-8s | Marks: %.2f\n",
               s[i].roll, s[i].name, s[i].marks);
    }
    return 0;
}
