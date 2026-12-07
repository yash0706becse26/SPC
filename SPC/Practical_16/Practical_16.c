#include <stdio.h>
 
int main() {
    int n = 5, r, c;
 
    printf("Pattern 1 (Left Triangle):\n");
    for (r = 1; r <= n; r++) {
        for (c = 1; c <= r; c++) printf("* ");
        printf("\n");
    }
 
    printf("\nPattern 2 (Right Triangle):\n");
    for (r = 1; r <= n; r++) {
        for (c = 1; c <= n - r; c++) printf("  ");
        for (c = 1; c <= r; c++) printf("* ");
        printf("\n");
    }
    return 0;
}