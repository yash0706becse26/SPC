#include <stdio.h>
 
int main() {
    int data[8] = {12, 45, 12, 88, 30, 45, 99, 12};
    printf("Repeated values in array: ");
 
    for (int i = 0; i < 8; i++) {
        for (int j = i + 1; j < 8; j++) {
            if (data[i] == data[j]) {
                printf("%d ", data[i]);
                break;
            }
        }
    }
    printf("\n");
    return 0;
}