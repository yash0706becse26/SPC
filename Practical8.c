#include <stdio.h>

int main() {
    int a = 24, b = 58, c = 37;
    int max;

    max = (a > b) ? a : b;
    max = (max > c) ? max : c;

    printf("Numbers: %d, %d, %d\n", a, b, c);
    printf("Maximum = %d\n", max);

    printf("\nint 65 as char: %c\n", (char)65);
    printf("int 65 as float: %.2f\n", (float)65);
    printf("float 7.75 as int: %d\n", (int)7.75);
    printf("char 'Z' as int: %d\n", (int)'Z');

    return 0;
}
