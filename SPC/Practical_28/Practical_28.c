#include <stdio.h>
 
struct ComplexNum {
    float real;
    float imag;
};
 
int main() {
    struct ComplexNum c1 = {4.2, 3.8};
    struct ComplexNum c2 = {2.5, 1.7};
    struct ComplexNum ans;
 
    ans.real = c1.real + c2.real;
    ans.imag = c1.imag + c2.imag;
 
    printf("c1  = %.1f + %.1fi\n", c1.real, c1.imag);
    printf("c2  = %.1f + %.1fi\n", c2.real, c2.imag);
    printf("Sum = %.1f + %.1fi\n", ans.real, ans.imag);
    return 0;
}