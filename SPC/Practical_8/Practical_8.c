#include <stdio.h>
 
int main() {
    int n1 = 35, n2 = 72, n3 = 19;
    int largest = (n1 > n2) ? ((n1 > n3) ? n1 : n3) : ((n2 > n3) ? n2 : n3);
 
    printf("Numbers: %d, %d, %d\n", n1, n2, n3);
    printf("Largest Value = %d\n", largest);
 
    // Explicit Typecasting
    int total_score = 185, count = 4;
    float avg = (float)total_score / count;
    printf("Type cast average: %.2f\n", avg);
    return 0;
}