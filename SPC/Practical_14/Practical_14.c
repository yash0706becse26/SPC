#include <stdio.h>
 
int main() {
    int count = 8, f1 = 0, f2 = 1, f3;
 
    printf("Fibonacci Sequence (%d terms):\n", count);
    for (int step = 1; step <= count; step++) {
        printf("%d ", f1);
        f3 = f1 + f2;
        f1 = f2;
        f2 = f3;
    }
    printf("\n");
    return 0;
}