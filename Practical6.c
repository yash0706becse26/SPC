#include <stdio.h>

int main() {
    char c;
    short int s;
    int i;
    long int l;
    unsigned int u;
    float f;
    double d;

    printf("Size of char %zu bytes\n", sizeof(c));
    printf("Size of short int %zu bytes\n", sizeof(s));
    printf("Size of int %zu bytes\n", sizeof(i));
    printf("Size of long int %zu bytes\n", sizeof(l));
    printf("Size of unsigned int : %zu bytes\n", sizeof(u));
    printf("Size of float %zu bytes\n", sizeof(f));
    printf("Size of double %zu bytes\n", sizeof(d));

    int a = 25, b = 4;

    printf("\nArithmetic Operations (a=25, b=4):\n");
    printf("Sum = %d, Diff = %d, Prod = %d, Div = %d, Mod = %d\n",
           a + b, a - b, a * b, a / b, a % b);

    return 0;
}
