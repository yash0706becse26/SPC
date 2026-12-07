#include <stdio.h>
 
struct StudentRecord {
    int roll;
    char name[30];
    float marks;
};
 
int main() {
    struct StudentRecord s[3] = {
        {489, "Gourav", 92.5},
        {490, "Simran", 87.0},
        {491, "Tanvir", 81.5}
    };
 
    printf("--- CSE Student List ---\n");
    for (int i = 0; i < 3; i++) {
        printf("Roll: %d | Name: %-8s | Marks: %.2f\n",
               s[i].roll, s[i].name, s[i].marks);
    }
    return 0;
}