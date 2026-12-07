#include <stdio.h>
 
struct StaffMember {
    int emp_id;
    char emp_name[25];
    float monthly_pay[3];
};
 
int main() {
    struct StaffMember team[3] = {
        {101, "Gourav", {32000, 32500, 33000}},
        {102, "Vikram", {36000, 36000, 37000}},
        {103, "Deepak", {29000, 29500, 30000}}
    };
 
    printf("--- Employee Records ---\n");
    for (int k = 0; k < 3; k++) {
        printf("ID: %d | Staff: %-7s | Q1 Pay: %.0f, %.0f, %.0f\n",
               team[k].emp_id, team[k].emp_name,
               team[k].monthly_pay[0], team[k].monthly_pay[1], team[k].monthly_pay[2]);
    }
    return 0;
}