#include <stdio.h>
 
int main() {
    int val = 9489, t, len = 0, reversed_val = 0;
    t = val;
 
    while (t != 0) {
        reversed_val = (reversed_val * 10) + (t % 10);
        len++;
        t /= 10;
    }
 
    printf("Given Value     : %d\n", val);
    printf("Digit Count     : %d\n", len);
    printf("Inverted Value  : %d\n", reversed_val);
    return 0;
}