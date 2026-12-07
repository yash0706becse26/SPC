#include <stdio.h>
 
int main() {
    int limit = 15;
    int k = 1, total = 0;
 
    while (k <= limit) {
        total += k;
        k++;
    }
 
    printf("Total sum of numbers 1 to %d = %d\n", limit, total);
    return 0;
}