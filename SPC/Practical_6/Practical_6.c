#include <stdio.h>
 
int main() {
    char letter = 'G';
    short s_val = 15;
    int i_val = 250;
    long l_val = 80000;
    float f_val = 18.75;
    double d_val = 72.1234;
 
    printf("Sizes: char=%zu, short=%zu, int=%zu, long=%zu, float=%zu bytes\n",
           sizeof(letter), sizeof(s_val), sizeof(i_val), sizeof(l_val), sizeof(f_val));
    printf("Sum (short + int) = %d\n", s_val + i_val);
    printf("Division (long / int) = %ld\n", l_val / i_val);
    return 0;
}