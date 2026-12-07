#include <stdio.h>
 
int main() {
    // 1D Array
    float scores[5] = {82.5, 91.0, 74.5, 88.0, 95.5};
    float sum_marks = 0, maximum = scores[0], minimum = scores[0];
 
    for (int i = 0; i < 5; i++) {
        sum_marks += scores[i];
        if (scores[i] > maximum) maximum = scores[i];
        if (scores[i] < minimum) minimum = scores[i];
    }
    printf("Total: %.1f | Avg: %.2f | High: %.1f | Low: %.1f\n\n",
           sum_marks, sum_marks / 5.0, maximum, minimum);
 
    // 2D Array Matrix Sum (2x2)
    int mat1[2][2] = {{3, 5}, {2, 7}}, mat2[2][2] = {{4, 1}, {6, 3}};
    printf("Matrix Addition (2x2):\n");
    for (int r = 0; r < 2; r++) {
        for (int c = 0; c < 2; c++) {
            printf("%d ", mat1[r][c] + mat2[r][c]);
        }
        printf("\n");
    }
    return 0;
}