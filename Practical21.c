#include <stdio.h>

int extVar = 50; // Global variable

void testStatic() {
    static int s = 0; // Retains value across calls
    s++;
    printf("static s = %d\n", s);
}

int main() {
    auto int a = 10;
    register int r = 20;
    extern int extVar;

    printf("auto a = %d\n", a);
    printf("register r = %d\n", r);
    printf("extern extVar = %d\n\n", extVar);

    testStatic();
    testStatic();
    testStatic();

    return 0;
}
