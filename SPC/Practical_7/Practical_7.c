#include <stdio.h>
 
int main() {
    int x = 12, y = 4, res;
 
    // Arithmetic
    printf("Add: %d, Sub: %d, Mul: %d, Div: %d, Mod: %d\n",
           x + y, x - y, x * y, x / y, x % y);
 
    // Relational & Logical
    printf("Relational (x > y): %d\n", x > y);
    printf("Logical (x > 10 && y < 5): %d\n", (x > 10 && y < 5));
 
    // Assignment & Increment
    res = x;
    res += y;
    printf("Compound Assignment (res += y): %d\n", res);
    printf("Pre-inc: %d, Post-dec: %d\n", ++x, y--);
 
    // Bitwise
    printf("Bitwise AND (12 & 4): %d, OR (12 | 4): %d\n", 12 & 4, 12 | 4);
    return 0;
}