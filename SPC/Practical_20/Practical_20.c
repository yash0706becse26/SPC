#include <stdio.h>
 
long computeFactorial(int n) {
    long result = 1;
    for (int idx = 1; idx <= n; idx++) result *= idx;
    return result;
}
 
void swapValues(int *val1, int *val2) {
    int buffer = *val1;
    *val1 = *val2;
    *val2 = buffer;
}
 
int main() {
    int sample = 6, x = 45, y = 90;
    printf("Factorial of %d = %ld\n", sample, computeFactorial(sample));
 
    printf("Original: x = %d, y = %d\n", x, y);
    swapValues(&x, &y);
    printf("Swapped : x = %d, y = %d\n", x, y);
    return 0;
}