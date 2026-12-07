#include <stdio.h>
 
int main() {
    int m1[2][2] = {{1, 3}, {2, 4}};
    int m2[2][2] = {{2, 1}, {0, 3}};
    int prod[2][2] = {0};
 
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 2; k++) {
                prod[i][j] += m1[i][k] * m2[k][j];
            }
        }
    }
 
    printf("Product Matrix (2x2):\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%4d", prod[i][j]);
        }
        printf("\n");
    }
    return 0;
}