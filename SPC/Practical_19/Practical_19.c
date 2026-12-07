#include <stdio.h>
 
int checkPrimeNumber(int num) {
    if (num < 2) return 0;
    for (int div = 2; div * div <= num; div++) {
        if (num % div == 0) return 0;
    }
    return 1;
}
 
int main() {
    int start = 15, finish = 45;
    printf("Primes between %d and %d:\n", start, finish);
 
    for (int val = start; val <= finish; val++) {
        if (checkPrimeNumber(val)) {
            printf("%d ", val);
        }
    }
    printf("\n");
    return 0;
}