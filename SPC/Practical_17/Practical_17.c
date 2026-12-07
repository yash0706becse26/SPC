#include <stdio.h>
 
int main() {
    int row, col;
    printf("Multiplication Grid (6x6):\n\n");
 
    for (row = 1; row <= 6; row++) {
        for (col = 1; col <= 6; col++) {
            printf("%4d", row * col);
        }
        printf("\n");
    }
    return 0;
}