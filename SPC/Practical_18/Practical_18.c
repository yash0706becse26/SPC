#include <stdio.h>
 
int main() {
    // Part (a): First 10 Fibonacci
    int a = 0, b = 1, nxt;
    printf("Fibonacci (10): ");
    for (int i = 0; i < 10; i++) {
        printf("%d ", a);
        nxt = a + b; a = b; b = nxt;
    }
 
    // Part (b): Sum of even numbers up to 18
    int ev_sum = 0;
    for (int e = 2; e <= 18; e += 2) ev_sum += e;
    printf("\nEven sum till 18: %d\n", ev_sum);
 
    // Part (c): Jump statements
    printf("Jump demo: ");
    for (int j = 1; j <= 7; j++) {
        if (j == 2) continue; // skip 2
        if (j == 6) break;    // exit at 6
        printf("%d ", j);
    }
    printf("\n");
    return 0;
}