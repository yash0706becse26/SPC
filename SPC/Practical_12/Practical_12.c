#include <stdio.h>
 
int main() {
    int num = 371, temp, d, arm = 0;
 
    for (temp = num; temp > 0; temp /= 10) {
        d = temp % 10;
        arm += (d * d * d);
    }
 
    if (arm == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is NOT an Armstrong number.\n", num);
 
    return 0;
}